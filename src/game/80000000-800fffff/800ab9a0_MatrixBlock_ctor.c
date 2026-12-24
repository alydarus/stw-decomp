/* MatrixBlock_ctor @ 800ab9a0 EXACT GC/2.7 -O4,s -str pool (lin.py lifter); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800aba84 allocates both buffers and sets the row count. 800abe0c gives the stream fields. 800abb38 posts the ARQRequest at +0x20, so +0x38 is request.length (dolphin/ar.h). GC 800ab9a4/800ab9ac form 0xffff directly with lis 1 and addi -1. */
/* The request is the eight words of ARQRequest (dolphin/ar.h) in include/shared/anim_player.h: request[6] is its length. */
#include "include/shared/anim_player.h"

void __ct__11MatrixBlockFv(AnimPlayer *block)
{
    block->frames = 0;
    block->count = 0;
    block->capacity = 0;
    block->rows[1] = 0;
    block->rows[0] = 0;
    block->request[6] = 0;
    block->source = 0;
    block->first[1] = 0xffff;
    block->first[0] = 0xffff;
    block->ready = 0xffff;
}
