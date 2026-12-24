/* 80230484 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_KICKABLE_SetState */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x60]; void *x60; void *x64; void *x68; void *x6c; char p70[0xb8 - 0x70]; int xb8; } O;
extern int sda_m70d8;
extern u8 Entity_is_parent_enabled(O *);
extern void CollisionGroups_EnableRange(void *, void *, void *);
extern void CollisionGroups_DisableRange(void *, void *, void *);
void Ent_KICKABLE_SetState(O *o, int a) {
    o->xb8 = a;
    if (Entity_is_parent_enabled(o)) {
        if (o->xb8 == 0) {
            CollisionGroups_EnableRange(&sda_m70d8, o->x60, o->x64);
            CollisionGroups_DisableRange(&sda_m70d8, o->x68, o->x6c);
        } else {
            CollisionGroups_DisableRange(&sda_m70d8, o->x60, o->x64);
            CollisionGroups_EnableRange(&sda_m70d8, o->x68, o->x6c);
        }
    } else {
        CollisionGroups_DisableRange(&sda_m70d8, o->x68, o->x6c);
        CollisionGroups_DisableRange(&sda_m70d8, o->x60, o->x64);
    }
}
