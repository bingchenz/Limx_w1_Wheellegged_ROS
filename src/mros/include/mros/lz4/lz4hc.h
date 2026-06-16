/*
   MROSLZ4 HC - High Compression Mode of MROSLZ4
   Header File
   Copyright (C) 2011-2017, Yann Collet.
   BSD 2-Clause License (http://www.opensource.org/licenses/bsd-license.php)

   Redistribution and use in source and binary forms, with or without
   modification, are permitted provided that the following conditions are
   met:

       * Redistributions of source code must retain the above copyright
   notice, this list of conditions and the following disclaimer.
       * Redistributions in binary form must reproduce the above
   copyright notice, this list of conditions and the following disclaimer
   in the documentation and/or other materials provided with the
   distribution.

   THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS
   "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT
   LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR
   A PARTICULAR PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT
   OWNER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
   SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT
   LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE,
   DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY
   THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT
   (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
   OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.

   You can contact the author at :
   - MROSLZ4 source repository : https://github.com/lz4/lz4
   - MROSLZ4 public forum : https://groups.google.com/forum/#!forum/lz4c
*/
#ifndef MROSLZ4_HC_H_19834876238432
#define MROSLZ4_HC_H_19834876238432

#if defined (__cplusplus)
extern "C" {
#endif

/* --- Dependency --- */
/* note : lz4hc requires lz4.h/lz4.c for compilation */
#include "mros/lz4/lz4.h"   /* stddef, MROSLZ4LIB_API, MROSLZ4_DEPRECATED */


/* --- Useful constants --- */
#define MROSLZ4HC_CLEVEL_MIN         3
#define MROSLZ4HC_CLEVEL_DEFAULT     9
#define MROSLZ4HC_CLEVEL_OPT_MIN    10
#define MROSLZ4HC_CLEVEL_MAX        12


/*-************************************
 *  Block Compression
 **************************************/
/*! MROSLZ4_compress_HC() :
 *  Compress data from `src` into `dst`, using the powerful but slower "HC" algorithm.
 * `dst` must be already allocated.
 *  Compression is guaranteed to succeed if `dstCapacity >= MROSLZ4_compressBound(srcSize)` (see "lz4.h")
 *  Max supported `srcSize` value is MROSLZ4_MAX_INPUT_SIZE (see "lz4.h")
 * `compressionLevel` : any value between 1 and MROSLZ4HC_CLEVEL_MAX will work.
 *                      Values > MROSLZ4HC_CLEVEL_MAX behave the same as MROSLZ4HC_CLEVEL_MAX.
 * @return : the number of bytes written into 'dst'
 *           or 0 if compression fails.
 */
MROSLZ4LIB_API int MROSLZ4_compress_HC (const char* src, char* dst, int srcSize, int dstCapacity, int compressionLevel);


/* Note :
 *   Decompression functions are provided within "lz4.h" (BSD license)
 */


/*! MROSLZ4_compress_HC_extStateHC() :
 *  Same as MROSLZ4_compress_HC(), but using an externally allocated memory segment for `state`.
 * `state` size is provided by MROSLZ4_sizeofStateHC().
 *  Memory segment must be aligned on 8-bytes boundaries (which a normal malloc() should do properly).
 */
MROSLZ4LIB_API int MROSLZ4_sizeofStateHC(void);
MROSLZ4LIB_API int MROSLZ4_compress_HC_extStateHC(void* stateHC, const char* src, char* dst, int srcSize, int maxDstSize, int compressionLevel);


/*! MROSLZ4_compress_HC_destSize() : v1.9.0+
 *  Will compress as much data as possible from `src`
 *  to fit into `targetDstSize` budget.
 *  Result is provided in 2 parts :
 * @return : the number of bytes written into 'dst' (necessarily <= targetDstSize)
 *           or 0 if compression fails.
 * `srcSizePtr` : on success, *srcSizePtr is updated to indicate how much bytes were read from `src`
 */
MROSLZ4LIB_API int MROSLZ4_compress_HC_destSize(void* stateHC,
                                  const char* src, char* dst,
                                        int* srcSizePtr, int targetDstSize,
                                        int compressionLevel);


/*-************************************
 *  Streaming Compression
 *  Bufferless synchronous API
 **************************************/
 typedef union MROSLZ4_streamHC_u MROSLZ4_streamHC_t;   /* incomplete type (defined later) */

/*! MROSLZ4_createStreamHC() and MROSLZ4_freeStreamHC() :
 *  These functions create and release memory for MROSLZ4 HC streaming state.
 *  Newly created states are automatically initialized.
 *  A same state can be used multiple times consecutively,
 *  starting with MROSLZ4_resetStreamHC_fast() to start a new stream of blocks.
 */
MROSLZ4LIB_API MROSLZ4_streamHC_t* MROSLZ4_createStreamHC(void);
MROSLZ4LIB_API int             MROSLZ4_freeStreamHC (MROSLZ4_streamHC_t* streamHCPtr);

/*
  These functions compress data in successive blocks of any size,
  using previous blocks as dictionary, to improve compression ratio.
  One key assumption is that previous blocks (up to 64 KB) remain read-accessible while compressing next blocks.
  There is an exception for ring buffers, which can be smaller than 64 KB.
  Ring-buffer scenario is automatically detected and handled within MROSLZ4_compress_HC_continue().

  Before starting compression, state must be allocated and properly initialized.
  MROSLZ4_createStreamHC() does both, though compression level is set to MROSLZ4HC_CLEVEL_DEFAULT.

  Selecting the compression level can be done with MROSLZ4_resetStreamHC_fast() (starts a new stream)
  or MROSLZ4_setCompressionLevel() (anytime, between blocks in the same stream) (experimental).
  MROSLZ4_resetStreamHC_fast() only works on states which have been properly initialized at least once,
  which is automatically the case when state is created using MROSLZ4_createStreamHC().

  After reset, a first "fictional block" can be designated as initial dictionary,
  using MROSLZ4_loadDictHC() (Optional).

  Invoke MROSLZ4_compress_HC_continue() to compress each successive block.
  The number of blocks is unlimited.
  Previous input blocks, including initial dictionary when present,
  must remain accessible and unmodified during compression.

  It's allowed to update compression level anytime between blocks,
  using MROSLZ4_setCompressionLevel() (experimental).

  'dst' buffer should be sized to handle worst case scenarios
  (see MROSLZ4_compressBound(), it ensures compression success).
  In case of failure, the API does not guarantee recovery,
  so the state _must_ be reset.
  To ensure compression success
  whenever `dst` buffer size cannot be made >= MROSLZ4_compressBound(),
  consider using MROSLZ4_compress_HC_continue_destSize().

  Whenever previous input blocks can't be preserved unmodified in-place during compression of next blocks,
  it's possible to copy the last blocks into a more stable memory space, using MROSLZ4_saveDictHC().
  Return value of MROSLZ4_saveDictHC() is the size of dictionary effectively saved into 'safeBuffer' (<= 64 KB)

  After completing a streaming compression,
  it's possible to start a new stream of blocks, using the same MROSLZ4_streamHC_t state,
  just by resetting it, using MROSLZ4_resetStreamHC_fast().
*/

MROSLZ4LIB_API void MROSLZ4_resetStreamHC_fast(MROSLZ4_streamHC_t* streamHCPtr, int compressionLevel);   /* v1.9.0+ */
MROSLZ4LIB_API int  MROSLZ4_loadDictHC (MROSLZ4_streamHC_t* streamHCPtr, const char* dictionary, int dictSize);

MROSLZ4LIB_API int MROSLZ4_compress_HC_continue (MROSLZ4_streamHC_t* streamHCPtr,
                                   const char* src, char* dst,
                                         int srcSize, int maxDstSize);

/*! MROSLZ4_compress_HC_continue_destSize() : v1.9.0+
 *  Similar to MROSLZ4_compress_HC_continue(),
 *  but will read as much data as possible from `src`
 *  to fit into `targetDstSize` budget.
 *  Result is provided into 2 parts :
 * @return : the number of bytes written into 'dst' (necessarily <= targetDstSize)
 *           or 0 if compression fails.
 * `srcSizePtr` : on success, *srcSizePtr will be updated to indicate how much bytes were read from `src`.
 *           Note that this function may not consume the entire input.
 */
MROSLZ4LIB_API int MROSLZ4_compress_HC_continue_destSize(MROSLZ4_streamHC_t* MROSLZ4_streamHCPtr,
                                           const char* src, char* dst,
                                                 int* srcSizePtr, int targetDstSize);

MROSLZ4LIB_API int MROSLZ4_saveDictHC (MROSLZ4_streamHC_t* streamHCPtr, char* safeBuffer, int maxDictSize);



/*^**********************************************
 * !!!!!!   STATIC LINKING ONLY   !!!!!!
 ***********************************************/

/*-******************************************************************
 * PRIVATE DEFINITIONS :
 * Do not use these definitions directly.
 * They are merely exposed to allow static allocation of `MROSLZ4_streamHC_t`.
 * Declare an `MROSLZ4_streamHC_t` directly, rather than any type below.
 * Even then, only do so in the context of static linking, as definitions may change between versions.
 ********************************************************************/

#define MROSLZ4HC_DICTIONARY_LOGSIZE 16
#define MROSLZ4HC_MAXD (1<<MROSLZ4HC_DICTIONARY_LOGSIZE)
#define MROSLZ4HC_MAXD_MASK (MROSLZ4HC_MAXD - 1)

#define MROSLZ4HC_HASH_LOG 15
#define MROSLZ4HC_HASHTABLESIZE (1 << MROSLZ4HC_HASH_LOG)
#define MROSLZ4HC_HASH_MASK (MROSLZ4HC_HASHTABLESIZE - 1)


typedef struct MROSLZ4HC_CCtx_internal MROSLZ4HC_CCtx_internal;
struct MROSLZ4HC_CCtx_internal
{
    MROSLZ4_u32   hashTable[MROSLZ4HC_HASHTABLESIZE];
    MROSLZ4_u16   chainTable[MROSLZ4HC_MAXD];
    const MROSLZ4_byte* end;       /* next block here to continue on current prefix */
    const MROSLZ4_byte* base;      /* All index relative to this position */
    const MROSLZ4_byte* dictBase;  /* alternate base for extDict */
    MROSLZ4_u32   dictLimit;       /* below that point, need extDict */
    MROSLZ4_u32   lowLimit;        /* below that point, no more dict */
    MROSLZ4_u32   nextToUpdate;    /* index from which to continue dictionary update */
    short     compressionLevel;
    MROSLZ4_i8    favorDecSpeed;   /* favor decompression speed if this flag set,
                                  otherwise, favor compression ratio */
    MROSLZ4_i8    dirty;           /* stream has to be fully reset if this flag is set */
    const MROSLZ4HC_CCtx_internal* dictCtx;
};


/* Do not use these definitions directly !
 * Declare or allocate an MROSLZ4_streamHC_t instead.
 */
#define MROSLZ4_STREAMHCSIZE       262200  /* static size, for inter-version compatibility */
#define MROSLZ4_STREAMHCSIZE_VOIDP (MROSLZ4_STREAMHCSIZE / sizeof(void*))
union MROSLZ4_streamHC_u {
    void* table[MROSLZ4_STREAMHCSIZE_VOIDP];
    MROSLZ4HC_CCtx_internal internal_donotuse;
}; /* previously typedef'd to MROSLZ4_streamHC_t */

/* MROSLZ4_streamHC_t :
 * This structure allows static allocation of MROSLZ4 HC streaming state.
 * This can be used to allocate statically, on state, or as part of a larger structure.
 *
 * Such state **must** be initialized using MROSLZ4_initStreamHC() before first use.
 *
 * Note that invoking MROSLZ4_initStreamHC() is not required when
 * the state was created using MROSLZ4_createStreamHC() (which is recommended).
 * Using the normal builder, a newly created state is automatically initialized.
 *
 * Static allocation shall only be used in combination with static linking.
 */

/* MROSLZ4_initStreamHC() : v1.9.0+
 * Required before first use of a statically allocated MROSLZ4_streamHC_t.
 * Before v1.9.0 : use MROSLZ4_resetStreamHC() instead
 */
MROSLZ4LIB_API MROSLZ4_streamHC_t* MROSLZ4_initStreamHC (void* buffer, size_t size);


/*-************************************
*  Deprecated Functions
**************************************/
/* see lz4.h MROSLZ4_DISABLE_DEPRECATE_WARNINGS to turn off deprecation warnings */

/* deprecated compression functions */
MROSLZ4_DEPRECATED("use MROSLZ4_compress_HC() instead") MROSLZ4LIB_API int MROSLZ4_compressHC               (const char* source, char* dest, int inputSize);
MROSLZ4_DEPRECATED("use MROSLZ4_compress_HC() instead") MROSLZ4LIB_API int MROSLZ4_compressHC_limitedOutput (const char* source, char* dest, int inputSize, int maxOutputSize);
MROSLZ4_DEPRECATED("use MROSLZ4_compress_HC() instead") MROSLZ4LIB_API int MROSLZ4_compressHC2              (const char* source, char* dest, int inputSize, int compressionLevel);
MROSLZ4_DEPRECATED("use MROSLZ4_compress_HC() instead") MROSLZ4LIB_API int MROSLZ4_compressHC2_limitedOutput(const char* source, char* dest, int inputSize, int maxOutputSize, int compressionLevel);
MROSLZ4_DEPRECATED("use MROSLZ4_compress_HC_extStateHC() instead") MROSLZ4LIB_API int MROSLZ4_compressHC_withStateHC               (void* state, const char* source, char* dest, int inputSize);
MROSLZ4_DEPRECATED("use MROSLZ4_compress_HC_extStateHC() instead") MROSLZ4LIB_API int MROSLZ4_compressHC_limitedOutput_withStateHC (void* state, const char* source, char* dest, int inputSize, int maxOutputSize);
MROSLZ4_DEPRECATED("use MROSLZ4_compress_HC_extStateHC() instead") MROSLZ4LIB_API int MROSLZ4_compressHC2_withStateHC              (void* state, const char* source, char* dest, int inputSize, int compressionLevel);
MROSLZ4_DEPRECATED("use MROSLZ4_compress_HC_extStateHC() instead") MROSLZ4LIB_API int MROSLZ4_compressHC2_limitedOutput_withStateHC(void* state, const char* source, char* dest, int inputSize, int maxOutputSize, int compressionLevel);
MROSLZ4_DEPRECATED("use MROSLZ4_compress_HC_continue() instead") MROSLZ4LIB_API int MROSLZ4_compressHC_continue               (MROSLZ4_streamHC_t* MROSLZ4_streamHCPtr, const char* source, char* dest, int inputSize);
MROSLZ4_DEPRECATED("use MROSLZ4_compress_HC_continue() instead") MROSLZ4LIB_API int MROSLZ4_compressHC_limitedOutput_continue (MROSLZ4_streamHC_t* MROSLZ4_streamHCPtr, const char* source, char* dest, int inputSize, int maxOutputSize);

/* Obsolete streaming functions; degraded functionality; do not use!
 *
 * In order to perform streaming compression, these functions depended on data
 * that is no longer tracked in the state. They have been preserved as well as
 * possible: using them will still produce a correct output. However, use of
 * MROSLZ4_slideInputBufferHC() will truncate the history of the stream, rather
 * than preserve a window-sized chunk of history.
 */
MROSLZ4_DEPRECATED("use MROSLZ4_createStreamHC() instead") MROSLZ4LIB_API void* MROSLZ4_createHC (const char* inputBuffer);
MROSLZ4_DEPRECATED("use MROSLZ4_saveDictHC() instead") MROSLZ4LIB_API     char* MROSLZ4_slideInputBufferHC (void* MROSLZ4HC_Data);
MROSLZ4_DEPRECATED("use MROSLZ4_freeStreamHC() instead") MROSLZ4LIB_API   int   MROSLZ4_freeHC (void* MROSLZ4HC_Data);
MROSLZ4_DEPRECATED("use MROSLZ4_compress_HC_continue() instead") MROSLZ4LIB_API int MROSLZ4_compressHC2_continue               (void* MROSLZ4HC_Data, const char* source, char* dest, int inputSize, int compressionLevel);
MROSLZ4_DEPRECATED("use MROSLZ4_compress_HC_continue() instead") MROSLZ4LIB_API int MROSLZ4_compressHC2_limitedOutput_continue (void* MROSLZ4HC_Data, const char* source, char* dest, int inputSize, int maxOutputSize, int compressionLevel);
MROSLZ4_DEPRECATED("use MROSLZ4_createStreamHC() instead") MROSLZ4LIB_API int   MROSLZ4_sizeofStreamStateHC(void);
MROSLZ4_DEPRECATED("use MROSLZ4_initStreamHC() instead") MROSLZ4LIB_API  int   MROSLZ4_resetStreamStateHC(void* state, char* inputBuffer);


/* MROSLZ4_resetStreamHC() is now replaced by MROSLZ4_initStreamHC().
 * The intention is to emphasize the difference with MROSLZ4_resetStreamHC_fast(),
 * which is now the recommended function to start a new stream of blocks,
 * but cannot be used to initialize a memory segment containing arbitrary garbage data.
 *
 * It is recommended to switch to MROSLZ4_initStreamHC().
 * MROSLZ4_resetStreamHC() will generate deprecation warnings in a future version.
 */
MROSLZ4LIB_API void MROSLZ4_resetStreamHC (MROSLZ4_streamHC_t* streamHCPtr, int compressionLevel);


#if defined (__cplusplus)
}
#endif

#endif /* MROSLZ4_HC_H_19834876238432 */


/*-**************************************************
 * !!!!!     STATIC LINKING ONLY     !!!!!
 * Following definitions are considered experimental.
 * They should not be linked from DLL,
 * as there is no guarantee of API stability yet.
 * Prototypes will be promoted to "stable" status
 * after successfull usage in real-life scenarios.
 ***************************************************/
#ifdef MROSLZ4_HC_STATIC_LINKING_ONLY   /* protection macro */
#ifndef MROSLZ4_HC_SLO_098092834
#define MROSLZ4_HC_SLO_098092834

#define MROSLZ4_STATIC_LINKING_ONLY   /* MROSLZ4LIB_STATIC_API */
#include "lz4.h"

#if defined (__cplusplus)
extern "C" {
#endif

/*! MROSLZ4_setCompressionLevel() : v1.8.0+ (experimental)
 *  It's possible to change compression level
 *  between successive invocations of MROSLZ4_compress_HC_continue*()
 *  for dynamic adaptation.
 */
MROSLZ4LIB_STATIC_API void MROSLZ4_setCompressionLevel(
    MROSLZ4_streamHC_t* MROSLZ4_streamHCPtr, int compressionLevel);

/*! MROSLZ4_favorDecompressionSpeed() : v1.8.2+ (experimental)
 *  Opt. Parser will favor decompression speed over compression ratio.
 *  Only applicable to levels >= MROSLZ4HC_CLEVEL_OPT_MIN.
 */
MROSLZ4LIB_STATIC_API void MROSLZ4_favorDecompressionSpeed(
    MROSLZ4_streamHC_t* MROSLZ4_streamHCPtr, int favor);

/*! MROSLZ4_resetStreamHC_fast() : v1.9.0+
 *  When an MROSLZ4_streamHC_t is known to be in a internally coherent state,
 *  it can often be prepared for a new compression with almost no work, only
 *  sometimes falling back to the full, expensive reset that is always required
 *  when the stream is in an indeterminate state (i.e., the reset performed by
 *  MROSLZ4_resetStreamHC()).
 *
 *  MROSLZ4_streamHCs are guaranteed to be in a valid state when:
 *  - returned from MROSLZ4_createStreamHC()
 *  - reset by MROSLZ4_resetStreamHC()
 *  - memset(stream, 0, sizeof(MROSLZ4_streamHC_t))
 *  - the stream was in a valid state and was reset by MROSLZ4_resetStreamHC_fast()
 *  - the stream was in a valid state and was then used in any compression call
 *    that returned success
 *  - the stream was in an indeterminate state and was used in a compression
 *    call that fully reset the state (MROSLZ4_compress_HC_extStateHC()) and that
 *    returned success
 *
 *  Note:
 *  A stream that was last used in a compression call that returned an error
 *  may be passed to this function. However, it will be fully reset, which will
 *  clear any existing history and settings from the context.
 */
MROSLZ4LIB_STATIC_API void MROSLZ4_resetStreamHC_fast(
    MROSLZ4_streamHC_t* MROSLZ4_streamHCPtr, int compressionLevel);

/*! MROSLZ4_compress_HC_extStateHC_fastReset() :
 *  A variant of MROSLZ4_compress_HC_extStateHC().
 *
 *  Using this variant avoids an expensive initialization step. It is only safe
 *  to call if the state buffer is known to be correctly initialized already
 *  (see above comment on MROSLZ4_resetStreamHC_fast() for a definition of
 *  "correctly initialized"). From a high level, the difference is that this
 *  function initializes the provided state with a call to
 *  MROSLZ4_resetStreamHC_fast() while MROSLZ4_compress_HC_extStateHC() starts with a
 *  call to MROSLZ4_resetStreamHC().
 */
MROSLZ4LIB_STATIC_API int MROSLZ4_compress_HC_extStateHC_fastReset (
    void* state,
    const char* src, char* dst,
    int srcSize, int dstCapacity,
    int compressionLevel);

/*! MROSLZ4_attach_HC_dictionary() :
 *  This is an experimental API that allows for the efficient use of a
 *  static dictionary many times.
 *
 *  Rather than re-loading the dictionary buffer into a working context before
 *  each compression, or copying a pre-loaded dictionary's MROSLZ4_streamHC_t into a
 *  working MROSLZ4_streamHC_t, this function introduces a no-copy setup mechanism,
 *  in which the working stream references the dictionary stream in-place.
 *
 *  Several assumptions are made about the state of the dictionary stream.
 *  Currently, only streams which have been prepared by MROSLZ4_loadDictHC() should
 *  be expected to work.
 *
 *  Alternatively, the provided dictionary stream pointer may be NULL, in which
 *  case any existing dictionary stream is unset.
 *
 *  A dictionary should only be attached to a stream without any history (i.e.,
 *  a stream that has just been reset).
 *
 *  The dictionary will remain attached to the working stream only for the
 *  current stream session. Calls to MROSLZ4_resetStreamHC(_fast) will remove the
 *  dictionary context association from the working stream. The dictionary
 *  stream (and source buffer) must remain in-place / accessible / unchanged
 *  through the lifetime of the stream session.
 */
MROSLZ4LIB_STATIC_API void MROSLZ4_attach_HC_dictionary(
          MROSLZ4_streamHC_t *working_stream,
    const MROSLZ4_streamHC_t *dictionary_stream);

#if defined (__cplusplus)
}
#endif

#endif   /* MROSLZ4_HC_SLO_098092834 */
#endif   /* MROSLZ4_HC_STATIC_LINKING_ONLY */
