/* 80138284 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80138284; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8012f3d0 identifies the mover octant at +0xc5. GC 80136abc gives the target at +0x3c.
   GC 801380ac walks eight entries of stride 0x14 at target +0x37c. GC 801384cc uses +0x7d as the slot. */
#include "match/ctx.h"

typedef struct {
    float value;
    char p4[6];
    u8 xa;
    char pb[0x14 - 0xb];
} Entry;

typedef struct Mover {
    char p0[0xc5];
    u8 octant;
} Mover;

typedef struct Target {
    char p0[0x37c];
    Entry entries[8];
} Target;

typedef struct Brain {
    char p0[0x30];
    Mover *mover;
    char p34[8];
    Target *target;
    char p40[0x7c - 0x40];
    u8 : 2, b7c_20 : 1, : 5;
    u8 slot;
} Brain;

u8 fn_80138284(Brain *brain, u8 start, u8 end) {
    float best;
    u8 bestSlot;
    u8 tieBreak;
    u8 i;

    best = -1.0f;
    brain->b7c_20 = 1;
    bestSlot = 8;
    tieBreak = 100;
    for (i = start; i < end; i++) {
        u8 slot = (u8)(i + brain->mover->octant) & 7;
        if (brain->target->entries[slot].value > best) {
            best = brain->target->entries[slot].value;
            tieBreak = brain->target->entries[slot].xa;
            bestSlot = slot;
        } else if (best == brain->target->entries[slot].value) {
            if (tieBreak > brain->target->entries[slot].xa) {
                best = brain->target->entries[slot].value;
                bestSlot = slot;
                tieBreak = brain->target->entries[slot].xa;
            }
        }
    }
    if (bestSlot != 8) {
        brain->slot = bestSlot;
        return 1;
    }
    return 0;
}
