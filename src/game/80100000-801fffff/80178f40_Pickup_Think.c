/* 80178f40 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Pickup_Think */
#include "match/ctx.h"
typedef unsigned char u8;
#include "match/pickup.h"
extern float sda_m8000;
extern void Pickup_start_effects(Pickup *);
extern void Pickup_update_parts(Pickup *);
extern void Entity_set_enabled(Pickup *, int);
static inline u8 any(Pickup *o) {
    int i;
    for (i = 0; i < 3; i++) {
        
        if (*(int *)((char *)o->effect + i * 4) != -1) return 1;
    }
    return 0;
}
void Think__6PickupFv(Pickup *o) {
    o->age++;
    if (!any(o)) Pickup_start_effects(o);
    if (o->is_orb) {
        Pickup_update_parts(o);
    } else if (o->life_time) {
        if ((float)o->age > (float)o->life_time * sda_m8000) Entity_set_enabled(o, 0);
    }
}
