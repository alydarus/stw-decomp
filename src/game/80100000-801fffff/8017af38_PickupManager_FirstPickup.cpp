/* 8017af38 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PickupManager_FirstPickup */
//CPP
#include "match/ctx.h"

/* Returns the first free object slot: an index into the pointer list (bit 16 set) or into the array (bit 17 set), 0 if none.
   The second loop has its own short id beside the counter: the DOL masks r28 twice, into r30 for the test and the
   result (0x8017afec) and into r29 for the call and the array index (0x8017afac). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Ent { char p0[0xb2]; u8 xb2; char pb3[0x13c - 0xb3]; };
struct O { char p0[0x20]; Ent **x20; u32 x24; Ent *x28; u32 x2c; };
extern "C" u8 fn_80066434(Ent *);
extern "C" u8 PickupManager_IsSlotFree(O *, u16);
extern "C" u32 PickupManager_FirstPickup(O *o) {
    for (u16 i = 0; i < o->x24; i++) {
        if (o->x20[i] && fn_80066434(o->x20[i]) && !o->x20[i]->xb2) return i | 0x10000;
    }
    for (int i = 0; (u16)i < o->x2c; i++) {
        u16 id = i;
        if (!PickupManager_IsSlotFree(o, id) && !o->x28[id].xb2) return (u16)i | 0x20000;
    }
    return 0;
}
