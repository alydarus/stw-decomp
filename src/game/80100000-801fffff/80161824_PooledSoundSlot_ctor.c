/* PooledSoundSlot_ctor @ 80161824  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x80160118, in __sinit_b_8015f7dc_cpp. */
/* The 24 slots at 803a8c10; fields as in 8015a5d4, which takes the next free one, and 8015ea40. */
#include "match/ctx.h"
#include "include/sound.h"

typedef struct PooledSoundSlot {
    f32 pos[4];
    FxHandle link;
    void *owner;    /* the actor whose position the sound follows */
} PooledSoundSlot;

void PooledSoundSlot_ctor(PooledSoundSlot *p) {
    p->link.sample = 0;
    p->link.def = 0;
    p->link.active = 0;
    p->link.channel = 0;
    p->owner = 0;
}
