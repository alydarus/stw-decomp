/* 8017b010 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PickupManager_NextPickup */
#include "match/ctx.h"
/* Returns the handle of the next usable entry after handle h, or 0. A handle is the index in the low half plus
   0x10000 (first table, x20) or 0x20000 (second table, x28).
   The index of the second table's helpers is 32-bit: PickupManager_IsSlotFree multiplies r4 as it comes (0x8017b210), and the
   game widens the u16 counter for it once per pass (clrlwi r29, r28 at 0x8017b09c). */
typedef struct { char p0[0xb2]; u8 xb2; } E;
typedef struct { char p0[0xb2]; u8 xb2; char pb3[0x13c - 0xb3]; } F;
typedef struct { char p0[0x20]; E **x20; u32 x24; F *x28; u32 x2c; } O;
extern u8 fn_80066434(E *);
extern u8 PickupManager_IsSlotFree(O *, u32);
static inline F *second(O *o, u32 i) { return &o->x28[i]; }

u32 PickupManager_NextPickup(O *o, u32 h) {
    u16 i;
    u16 start = (u16)h + 1;
    if (h & 0x10000) {
        for (i = start; i < o->x24; i++) {
            if (o->x20[i] && fn_80066434(o->x20[i]) && o->x20[i]->xb2 == 0) return 0x10000 | i;
        }
        start = 0;
    }
    for (i = start; i < o->x2c; i++) {
        if (!PickupManager_IsSlotFree(o, i) && second(o, i)->xb2 == 0) return 0x20000 | i;
    }
    return 0;
}
