/* Fallers_SetOwner @ 8028509c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Sets the owner word +4 of D_80455130 (801edb70, 80283760 pass an entity). */
#include "match/ctx.h"

/* 0x70-byte effect slot: the pair of words +0/+4 from an asset record, the block +0xc that 800808b8 runs, the float +0x54
   and the byte +0x58 that says the slot runs (80124b18 tests it on D_804550c8 before calling 800808b8). */
typedef struct Slot { u32 x0; u32 x4; u8 pad8[4]; u8 xc[0x48]; f32 x54; u8 active; u8 pad59[0x70 - 0x59]; } Slot;
/* D_80455130 (Fallers in 80124ff0): an on byte, the owner word +4 (8028509c), ten slots from +0x1c. */
typedef struct Fallers { u8 on; u8 pad1[3]; void *owner; u8 pad8[0x14]; Slot slots[10]; } Fallers;

void Fallers_SetOwner(Fallers *p, void *owner) {
    p->owner = owner;
}
