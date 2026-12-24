/* 80138284 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TacticalModule_choose_flank_group; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8012f3d0 identifies the mover octant at +0xc5. GC 80136abc gives the target at +0x3c.
   GC 801380ac walks eight entries of stride 0x14 at target +0x37c: distance and count of the groups in Health (+0x310 +0x64). GC 801384cc uses +0x7d as the slot. */
#include "match/ctx.h"

#include "include/shared/character.h"

typedef struct Mover {
    char p0[0xc5];
    u8 octant;
} Mover;

typedef struct TacticalModule {
    char p0[0x30];
    Mover *mover;
    char p34[8];
    Character *target;
    char p40[0x7c - 0x40];
    u8 : 2, b7c_20 : 1, : 5;
    u8 slot;
} TacticalModule;

u8 TacticalModule_choose_flank_group(TacticalModule *brain, u8 start, u8 end) {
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
        if (brain->target->health.groups[slot].distance > best) {
            best = brain->target->health.groups[slot].distance;
            tieBreak = brain->target->health.groups[slot].count;
            bestSlot = slot;
        } else if (best == brain->target->health.groups[slot].distance) {
            if (tieBreak > brain->target->health.groups[slot].count) {
                best = brain->target->health.groups[slot].distance;
                bestSlot = slot;
                tieBreak = brain->target->health.groups[slot].count;
            }
        }
    }
    if (bestSlot != 8) {
        brain->slot = bestSlot;
        return 1;
    }
    return 0;
}
