/* reset_buf @ 800aba20  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Name: frees both buffers and resets the stream; only caller the destructor of MatrixBlock. */
/* GC 800aba84 allocates both buffers and sets the row count. 800abe0c gives the stream fields. 800abb38 posts the ARQRequest at +0x20, so +0x38 (request[6]) is its length (dolphin/ar.h). */
#include "include/shared/anim_player.h"

extern void Memory_Free(void *);

void MatrixBlock_Free(AnimPlayer *block)
{
    if (block->rows[0]) {
        Memory_Free(block->rows[0]);
        block->rows[0] = 0;
        block->rows[1] = 0;
    }
    block->request[6] = 0;
    block->source = 0;
    block->first[1] = 0xffff;
    block->first[0] = 0xffff;
    block->ready = 0xffff;
}
