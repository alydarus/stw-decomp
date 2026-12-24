/* 80230484 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_KICKABLE_SetState */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x60]; int rest_first; u32 rest_count; int kicked_first; u32 kicked_count; char p70[0xb8 - 0x70]; int state; } O;
extern int sda_m70d8;
extern u8 Entity_is_parent_enabled(O *);
extern void CollisionGroups_EnableRange(void *, int, u32);
extern void CollisionGroups_DisableRange(void *, int, u32);
void Ent_KICKABLE_SetState(O *o, int a) {
    o->state = a;
    if (Entity_is_parent_enabled(o)) {
        if (o->state == 0) {
            CollisionGroups_EnableRange(&sda_m70d8, o->rest_first, o->rest_count);
            CollisionGroups_DisableRange(&sda_m70d8, o->kicked_first, o->kicked_count);
        } else {
            CollisionGroups_DisableRange(&sda_m70d8, o->rest_first, o->rest_count);
            CollisionGroups_EnableRange(&sda_m70d8, o->kicked_first, o->kicked_count);
        }
    } else {
        CollisionGroups_DisableRange(&sda_m70d8, o->kicked_first, o->kicked_count);
        CollisionGroups_DisableRange(&sda_m70d8, o->rest_first, o->rest_count);
    }
}
