
/*-------------------------------------------------------------*/
/*--- Public header file for the library.                   ---*/
/*---                                               bzlib.h ---*/
/*-------------------------------------------------------------*/

/* ------------------------------------------------------------------
   This file is part of bzip2/libbzip2, a program and library for
   lossless, block-sorting data compression.

   bzip2/libbzip2 version 1.0.6 of 6 September 2010
   Copyright (C) 1996-2010 Julian Seward <jseward@bzip.org>

   Please read the WARNING, DISCLAIMER and PATENTS sections in the 
   README file.

   This program is released under the terms of the license contained
   in the file LICENSE.
   ------------------------------------------------------------------ */


#ifndef _MROSBZLIB_H
#define _MROSBZLIB_H

#ifdef __cplusplus
extern "C" {
#endif

#define MROSBZ_RUN               0
#define MROSBZ_FLUSH             1
#define MROSBZ_FINISH            2

#define MROSBZ_OK                0
#define MROSBZ_RUN_OK            1
#define MROSBZ_FLUSH_OK          2
#define MROSBZ_FINISH_OK         3
#define MROSBZ_STREAM_END        4
#define MROSBZ_SEQUENCE_ERROR    (-1)
#define MROSBZ_PARAM_ERROR       (-2)
#define MROSBZ_MEM_ERROR         (-3)
#define MROSBZ_DATA_ERROR        (-4)
#define MROSBZ_DATA_ERROR_MAGIC  (-5)
#define MROSBZ_IO_ERROR          (-6)
#define MROSBZ_UNEXPECTED_EOF    (-7)
#define MROSBZ_OUTBUFF_FULL      (-8)
#define MROSBZ_CONFIG_ERROR      (-9)

typedef 
   struct {
      char *next_in;
      unsigned int avail_in;
      unsigned int total_in_lo32;
      unsigned int total_in_hi32;

      char *next_out;
      unsigned int avail_out;
      unsigned int total_out_lo32;
      unsigned int total_out_hi32;

      void *state;

      void *(*bzalloc)(void *,int,int);
      void (*bzfree)(void *,void *);
      void *opaque;
   } 
   mrosbz_stream;


#ifndef MROSBZ_IMPORT
#define MROSBZ_EXPORT
#endif

#ifndef MROSBZ_NO_STDIO
/* Need a definitition for FILE */
#include <stdio.h>
#endif

#ifdef _WIN32
#   include <windows.h>
#   ifdef small
      /* windows.h define small to char */
#      undef small
#   endif
#   ifdef MROSBZ_EXPORT
#   define MROSBZ_API(func) WINAPI func
#   define MROSBZ_EXTERN extern
#   else
   /* import windows dll dynamically */
#   define MROSBZ_API(func) (WINAPI * func)
#   define MROSBZ_EXTERN
#   endif
#else
#   define MROSBZ_API(func) func
#   define MROSBZ_EXTERN extern
#endif


/*-- Core (low-level) library functions --*/

MROSBZ_EXTERN int MROSBZ_API(MROSBZ2_bzCompressInit) ( 
      mrosbz_stream* strm, 
      int        blockSize100k, 
      int        verbosity, 
      int        workFactor 
   );

MROSBZ_EXTERN int MROSBZ_API(MROSBZ2_bzCompress) ( 
      mrosbz_stream* strm, 
      int action 
   );

MROSBZ_EXTERN int MROSBZ_API(MROSBZ2_bzCompressEnd) ( 
      mrosbz_stream* strm 
   );

MROSBZ_EXTERN int MROSBZ_API(MROSBZ2_bzDecompressInit) ( 
      mrosbz_stream *strm, 
      int       verbosity, 
      int       small
   );

MROSBZ_EXTERN int MROSBZ_API(MROSBZ2_bzDecompress) ( 
      mrosbz_stream* strm 
   );

MROSBZ_EXTERN int MROSBZ_API(MROSBZ2_bzDecompressEnd) ( 
      mrosbz_stream *strm 
   );



/*-- High(er) level library functions --*/

#ifndef MROSBZ_NO_STDIO
#define MROSBZ_MAX_UNUSED 5000

typedef void MROSBZFILE;

MROSBZ_EXTERN MROSBZFILE* MROSBZ_API(MROSBZ2_bzReadOpen) ( 
      int*  bzerror,   
      FILE* f, 
      int   verbosity, 
      int   small,
      void* unused,    
      int   nUnused 
   );

MROSBZ_EXTERN void MROSBZ_API(MROSBZ2_bzReadClose) ( 
      int*    bzerror, 
      MROSBZFILE* b 
   );

MROSBZ_EXTERN void MROSBZ_API(MROSBZ2_bzReadGetUnused) ( 
      int*    bzerror, 
      MROSBZFILE* b, 
      void**  unused,  
      int*    nUnused 
   );

MROSBZ_EXTERN int MROSBZ_API(MROSBZ2_bzRead) ( 
      int*    bzerror, 
      MROSBZFILE* b, 
      void*   buf, 
      int     len 
   );

MROSBZ_EXTERN MROSBZFILE* MROSBZ_API(MROSBZ2_bzWriteOpen) ( 
      int*  bzerror,      
      FILE* f, 
      int   blockSize100k, 
      int   verbosity, 
      int   workFactor 
   );

MROSBZ_EXTERN void MROSBZ_API(MROSBZ2_bzWrite) ( 
      int*    bzerror, 
      MROSBZFILE* b, 
      void*   buf, 
      int     len 
   );

MROSBZ_EXTERN void MROSBZ_API(MROSBZ2_bzWriteClose) ( 
      int*          bzerror, 
      MROSBZFILE*       b, 
      int           abandon, 
      unsigned int* nbytes_in, 
      unsigned int* nbytes_out 
   );

MROSBZ_EXTERN void MROSBZ_API(MROSBZ2_bzWriteClose64) ( 
      int*          bzerror, 
      MROSBZFILE*       b, 
      int           abandon, 
      unsigned int* nbytes_in_lo32, 
      unsigned int* nbytes_in_hi32, 
      unsigned int* nbytes_out_lo32, 
      unsigned int* nbytes_out_hi32
   );
#endif


/*-- Utility functions --*/

MROSBZ_EXTERN int MROSBZ_API(MROSBZ2_bzBuffToBuffCompress) ( 
      char*         dest, 
      unsigned int* destLen,
      char*         source, 
      unsigned int  sourceLen,
      int           blockSize100k, 
      int           verbosity, 
      int           workFactor 
   );

MROSBZ_EXTERN int MROSBZ_API(MROSBZ2_bzBuffToBuffDecompress) ( 
      char*         dest, 
      unsigned int* destLen,
      char*         source, 
      unsigned int  sourceLen,
      int           small, 
      int           verbosity 
   );


/*--
   Code contributed by Yoshioka Tsuneo (tsuneo@rr.iij4u.or.jp)
   to support better zlib compatibility.
   This code is not _officially_ part of libbzip2 (yet);
   I haven't tested it, documented it, or considered the
   threading-safeness of it.
   If this code breaks, please contact both Yoshioka and me.
--*/

MROSBZ_EXTERN const char * MROSBZ_API(MROSBZ2_bzlibVersion) (
      void
   );

#ifndef MROSBZ_NO_STDIO
MROSBZ_EXTERN MROSBZFILE * MROSBZ_API(MROSBZ2_bzopen) (
      const char *path,
      const char *mode
   );

MROSBZ_EXTERN MROSBZFILE * MROSBZ_API(MROSBZ2_bzdopen) (
      int        fd,
      const char *mode
   );
         
MROSBZ_EXTERN int MROSBZ_API(MROSBZ2_bzread) (
      MROSBZFILE* b, 
      void* buf, 
      int len 
   );

MROSBZ_EXTERN int MROSBZ_API(MROSBZ2_bzwrite) (
      MROSBZFILE* b, 
      void*   buf, 
      int     len 
   );

MROSBZ_EXTERN int MROSBZ_API(MROSBZ2_bzflush) (
      MROSBZFILE* b
   );

MROSBZ_EXTERN void MROSBZ_API(MROSBZ2_bzclose) (
      MROSBZFILE* b
   );

MROSBZ_EXTERN const char * MROSBZ_API(MROSBZ2_bzerror) (
      MROSBZFILE *b, 
      int    *errnum
   );
#endif

#ifdef __cplusplus
}
#endif

#endif

/*-------------------------------------------------------------*/
/*--- end                                           bzlib.h ---*/
/*-------------------------------------------------------------*/
