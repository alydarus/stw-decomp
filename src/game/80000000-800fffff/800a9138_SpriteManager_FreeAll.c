/* 800a9138 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteManager_FreeAll */
/* Frees the sprite blocks of the batch at 8038b774 (open: 800a9484). */
#include "match/sprite_block.h"
typedef unsigned char u8;
extern char __dt__11SpriteAngleFv[], __dt__10SpriteRectFv[];
extern void __destroy_arr(void *, void *, int, int);
extern void fn_80268d78(void *);
typedef struct Batch { u8 x0, open; char p2[2]; u32 x4; u32 count; SpriteBlock *blocks[8]; } Batch;
static inline void Free(SpriteBlock *p) {
    if (p) {
        __destroy_arr(p->angle, __dt__11SpriteAngleFv, 1, 0x10);
        __destroy_arr(p->uv, __dt__10SpriteRectFv, 4, 0x10);
        fn_80268d78(p);
    }
}
void SpriteManager_FreeAll(Batch *batch) {
    unsigned i;
    for (i = 0; i < batch->count; i++) {
        SpriteBlock *p = batch->blocks[i];
        if (p) {
            Free(batch->blocks[i]);
            batch->blocks[i] = 0;
        }
    }
    batch->x4 = 0;
    batch->count = 0;
    batch->x0 = 0;
}
