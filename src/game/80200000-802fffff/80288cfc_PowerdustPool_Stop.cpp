/* PowerdustPool_Stop @ 80288cfc  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon; review and fixes: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80288d0c..80288d1c indexes sprites at stride 0x24 without a bounds check.
 * Rewritten from its structural twin 801fe548 (src/game/80100000-801fffff/801fe548_SparkEffects_remove.c), in the earlier public revision e42a817.
 * Slot 4 override in one of the 24 pool vtables of the 0x8031cbb4 family: releases entry idx through
 * fn_80288e44, then takes it out of the live list items[0..used) by swapping with the last one. The list loop is an
 * inlined function: 802935c8 contains the same loop after its inlined release, and written in place the loop
 * starts i and its byte offset from separate zero registers (li r3,0 instead of mr r3,r5) and the swap registers
 * change. Its name only carries this address.
 * GC 80288e9c gives capacity, used and items. 80288b84 rebuilds items from the sprite array. 80288e44 takes a FreeList at +0x10. */
#include "match/ctx.h"
#include "include/shared/effect_pool.h"
extern "C" {
typedef struct {
    char pad0[0x24];
} Sprite;
typedef struct { u8 pad0[0xc]; int blocks; u8 pad10[0xc]; } FreeList;
typedef struct {
    int x0;
    u16 capacity;
    u16 used;
    Sprite *sprites;
    Sprite **items;
    FreeList freeList;
} List;

extern void Release__6SpriteFP8FreeList(Sprite *, FreeList *);

static inline void fn_80288cfc_inl(List *p, int idx) {
    int i;
    for (i = 0; i < p->used; i++) {
        if (p->items[i] == &p->sprites[idx]) {
            p->used--;
            if (i != p->used) {
                Sprite *t = p->items[p->used];
                p->items[p->used] = p->items[i];
                p->items[i] = t;
            }
            break;
        }
    }
}
}
struct PowerdustPool : EffectPool {    /* its class table, 8033faf8, is written with this source */
    virtual void Stop(int index);                                 /* 80288cfc */
};
void PowerdustPool::Stop(int idx) {
    List *p = (List *)this;
    Release__6SpriteFP8FreeList(&p->sprites[idx], &p->freeList);
    fn_80288cfc_inl(p, idx);
}
