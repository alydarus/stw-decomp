/* 8017ad70 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PickupManager_HasPickupFrom */
#include "match/ctx.h"
#include "match/pickup.h"
extern u8 PickupManager_IsSlotFree(PickupManager *, unsigned);
int PickupManager_HasPickupFrom(PickupManager *o, void *a, void *b) {
    Pickup *e;
    u8 r;
    int k;
    unsigned i;
    for (i = 0; i < o->dynamic_count; i++) {
        if (!PickupManager_IsSlotFree(o, i)) {
            e = &o->dynamic[i];
            if (e->taker == a && (b == 0 || b == e->dropped_by)) {
                for (k = 0; k < 3; k++) {
                    if (e->parts & (1 << k)) { r = 1; goto done; }
                }
            }
            r = 0;
        done:
            if (r) return 1;
        }
    }
    return 0;
}