/* 80178f40 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Pickup_Think */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x3c]; unsigned life_time; char p40[0x10]; unsigned age; char p54[0xb0 - 0x54]; u8 is_orb; char pb1[0x120 - 0xb1]; int effect[3]; } O;
extern float sda_m8000;
extern void Pickup_start_effects(O *);
extern void Pickup_update_parts(O *);
extern void Entity_set_enabled(O *, int);
static inline u8 any(O *o) {
    int i;
    for (i = 0; i < 3; i++) {
        
        if (*(int *)((char *)o->effect + i * 4) != -1) return 1;
    }
    return 0;
}
void Pickup_Think(O *o) {
    o->age++;
    if (!any(o)) Pickup_start_effects(o);
    if (o->is_orb) {
        Pickup_update_parts(o);
    } else if (o->life_time) {
        if ((float)o->age > (float)o->life_time * sda_m8000) Entity_set_enabled(o, 0);
    }
}
