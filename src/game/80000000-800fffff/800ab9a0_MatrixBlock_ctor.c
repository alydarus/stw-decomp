/* MatrixBlock_ctor @ 800ab9a0 EXACT GC/2.7 -O4,s -str pool (lin.py lifter); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800aba84 allocates both buffers and sets the row count. 800abe0c gives the stream fields. 800abb38 posts the ARQRequest at +0x20, so +0x38 is request.length (dolphin/ar.h). GC 800ab9a4/800ab9ac form 0xffff directly with lis 1 and addi -1. */
#include "refs/tp/libs/dolphin/include/dolphin/ar.h"

struct MatrixBlock {
    void *buffer[2];
    u32 frames;
    u16 count;
    char pe[2];
    void *source;
    u16 ready;
    u16 stride;
    u16 frame_capacity_minus_one; /* 800abb38 divides the buffer row count by bone_count and subtracts one. */
    u16 first[2];
    char p1e[2];
    ARQRequest request;
};

void MatrixBlock_ctor(struct MatrixBlock *block)
{
    block->frames = 0;
    block->count = 0;
    block->frame_capacity_minus_one = 0;
    block->buffer[1] = 0;
    block->buffer[0] = 0;
    block->request.length = 0;
    block->source = 0;
    block->first[1] = 0xffff;
    block->first[0] = 0xffff;
    block->ready = 0xffff;
}
