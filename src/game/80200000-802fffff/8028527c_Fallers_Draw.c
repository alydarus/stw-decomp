/* 8028527c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker CH (g) func Fallers_Draw from t8028527c.c */
/* Runs the active effect slots of D_80455130 (80124b18) when it is on: 800808b8 with the slot and its block +0xc. */
#include "match/ctx.h"

/* 0x70-byte effect slot: the pair of words +0/+4 from an asset record, the block +0xc that 800808b8 runs, the float +0x54
   and the byte +0x58 that says the slot runs (80124b18 tests it on D_804550c8 before calling 800808b8). */
typedef struct Slot { u32 x0; u32 x4; u8 pad8[4]; u8 xc[0x48]; f32 x54; u8 active; u8 pad59[0x70 - 0x59]; } Slot;
/* D_80455130 (Fallers in 80124ff0): an on byte, the owner word +4 (8028509c), ten slots from +0x1c. */
typedef struct Fallers { u8 on; u8 pad1[3]; void *owner; u8 pad8[0x14]; Slot slots[10]; } Fallers;
void DrawList_AddTransformed(Slot *, u8 *);

/* runs a slot when it is active: the same test and call as 80124b18 makes on the slot D_804550c8; the DOL tests the
   byte twice (once in the loop, once here) */
static inline void Slot_Run(Slot *s) {
    if (s->active) { DrawList_AddTransformed(s, s->xc); }
}

void Fallers_Draw(Fallers *p) {
    s8 i;
    if (p->on) {
        for (i = 0; i < 10; i++) {
            if (p->slots[i].active) {
                Slot_Run(&p->slots[i]);
            }
        }
    }
}
