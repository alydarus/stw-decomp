/* 802336ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802336ac */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { char p[0x38]; void *x38; void *x3c; void *x40; void *x44; void *x48; char p4c[0x54 - 0x4c]; u16 h54; } O;
extern int sda_m70d8;
extern void fn_80061198(void *);
extern void fn_800611d4(void *);
extern void fn_8006120c(void *, int);
extern u8 fn_800665b0(O *);
extern void Entity_remove_from_update_list(O *);
extern void CollisionGroups_EnableRange(void *, void *, void *);
extern void CollisionGroups_DisableRange(void *, void *, void *);
void fn_802336ac(O *o) {
    fn_80061198(o->x48);
    fn_800611d4(o->x48);
    fn_8006120c(o->x48, 1);
    if (fn_800665b0(o)) {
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
