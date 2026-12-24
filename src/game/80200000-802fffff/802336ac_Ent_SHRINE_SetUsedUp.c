/* 802336ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_SHRINE_SetUsedUp */
#include "match/ent_shrine.h"
typedef unsigned char u8;
typedef unsigned short u16;
extern int sda_m70d8;
extern void Flipbook_Restart(void *);
extern void Flipbook_Pause(void *);
extern void Flipbook_Advance(void *, int);
extern u8 Entity_is_parent_enabled(Ent_SHRINE *);
extern void Entity_remove_from_update_list(Ent_SHRINE *);
extern void CollisionGroups_EnableRange(void *, int, u32);
extern void CollisionGroups_DisableRange(void *, int, u32);
void Ent_SHRINE_SetUsedUp(Ent_SHRINE *o) {
    Flipbook_Restart(o->model);
    Flipbook_Pause(o->model);
    Flipbook_Advance(o->model, 1);
    if (Entity_is_parent_enabled(o)) {
        if (o->left != 0) {
            CollisionGroups_EnableRange(&sda_m70d8, o->full_groups.first, o->full_groups.count);
            CollisionGroups_DisableRange(&sda_m70d8, o->empty_groups.first, o->empty_groups.count);
        } else {
            CollisionGroups_DisableRange(&sda_m70d8, o->full_groups.first, o->full_groups.count);
            CollisionGroups_EnableRange(&sda_m70d8, o->empty_groups.first, o->empty_groups.count);
        }
    } else {
        CollisionGroups_DisableRange(&sda_m70d8, o->full_groups.first, o->full_groups.count);
        CollisionGroups_DisableRange(&sda_m70d8, o->empty_groups.first, o->empty_groups.count);
    }
    Entity_remove_from_update_list(o);
}
