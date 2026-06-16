#ifndef MROSLZ4_LZ4S_H
#define MROSLZ4_LZ4S_H

#include <mros/lz4/lz4.h>

#ifdef __cplusplus
extern "C" {
#endif

// Return codes
const int MROSLZ4_MEMORY_ERROR = -5;
const int MROSLZ4_PARAM_ERROR = -4;
const int MROSLZ4_DATA_ERROR = -3;
const int MROSLZ4_OUTPUT_SMALL = -2;
const int MROSLZ4_ERROR = -1;
const int MROSLZ4_OK = 0;
const int MROSLZ4_STREAM_END = 2;

// Actions
const int MROSLZ4_RUN = 0;
const int MROSLZ4_FINISH = 1;

typedef struct {
  char *input_next;
  int input_left;

  char *output_next;
  int output_left;

  int total_in;
  int total_out;

  int block_size_id;

  // Internal use
  void *state;
} mroslz4_stream;

// Low level functions
int mroslz4_blockSizeFromIndex(int block_id);

int mroslz4_compressStart(mroslz4_stream *stream, int block_size_id);
int mroslz4_compress(mroslz4_stream *stream, int action);
void mroslz4_compressEnd(mroslz4_stream *stream);

int mroslz4_decompressStart(mroslz4_stream *stream);
int mroslz4_decompress(mroslz4_stream *stream);
void mroslz4_decompressEnd(mroslz4_stream *str);

// Oneshot compression / decompression
int mroslz4_buffToBuffCompress(char *input, unsigned int input_size,
                              char *output, unsigned int *output_size,
                              int block_size_id);
int mroslz4_buffToBuffDecompress(char *input, unsigned int input_size,
                                char *output, unsigned int *output_size);

#ifdef __cplusplus
}
#endif

#endif // MROSLZ4_LZ4S_H
