/* 8017a0a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Save__6PickupFPUcPi */
//CPP
#include "match/ctx.h"
#include "include/shared/pickup_class.h"

extern "C" u8 Entity_is_self_enabled(EntityInterface *);    /* the enabled bit */
u8 *Pickup::Save(u8 *to, int *left) {
    (*left)--;
    *to = Entity_is_self_enabled(this);
    return to + 1;
}
