/* 8017af38 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PickupManager_FirstPickup */
//CPP
#include "match/ctx.h"

/* Returns the first free object slot: an index into the pointer list (bit 16 set) or into the array (bit 17 set), 0 if none.
   The second loop has its own short id beside the counter: the DOL masks r28 twice, into r30 for the test and the
   result (0x8017afec) and into r29 for the call and the array index (0x8017afac). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
#include "match/pickup.h"
extern "C" u8 Entity_is_enabled_with_parents(Pickup *);
extern "C" u8 PickupManager_IsSlotFree(PickupManager *, int);
extern "C" u32 PickupManager_FirstPickup(PickupManager *o) {
    for (u16 i = 0; i < o->placed_count; i++) {
        if (o->placed[i] && Entity_is_enabled_with_parents(o->placed[i]) && !o->placed[i]->attracted) return i | 0x10000;
    }
    for (int i = 0; (u16)i < o->dynamic_count; i++) {
        u16 id = i;
        if (!PickupManager_IsSlotFree(o, id) && !o->dynamic[id].attracted) return (u16)i | 0x20000;
    }
    return 0;
}
