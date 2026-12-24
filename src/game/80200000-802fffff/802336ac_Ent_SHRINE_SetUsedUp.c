/* 802336ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_SHRINE_SetUsedUp */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { char p[0x38]; void *x38; void *x3c; void *x40; void *x44; void *x48; char p4c[0x54 - 0x4c]; u16 h54; } O;
extern int sda_m70d8;
extern void Flipbook_Restart(void *);
extern void Flipbook_Pause(void *);
extern void Flipbook_Advance(void *, int);
extern u8 Entity_is_parent_enabled(O *);
extern void Entity_remove_from_update_list(O *);
extern void CollisionGroups_EnableRange(void *, void *, void *);
extern void CollisionGroups_DisableRange(void *, void *, void *);
void Ent_SHRINE_SetUsedUp(O *o) {
    Flipbook_Restart(o->x48);
    Flipbook_Pause(o->x48);
    Flipbook_Advance(o->x48, 1);
    if (Entity_is_parent_enabled(o)) {
        if (o->h54 != 0) {
            CollisionGroups_EnableRange(&sda_m70d8, o->x38, o->x3c);
            CollisionGroups_DisableRange(&sda_m70d8, o->x40, o->x44);
        } else {
            CollisionGroups_DisableRange(&sda_m70d8, o->x38, o->x3c);
            CollisionGroups_EnableRange(&sda_m70d8, o->x40, o->x44);
        }
    } else {
        CollisionGroups_DisableRange(&sda_m70d8, o->x38, o->x3c);
        CollisionGroups_DisableRange(&sda_m70d8, o->x40, o->x44);
    }
    Entity_remove_from_update_list(o);
}
