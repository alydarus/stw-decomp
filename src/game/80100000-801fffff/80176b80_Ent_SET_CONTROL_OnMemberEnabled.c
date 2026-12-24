/* 80176b80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_SET_CONTROL_OnMemberEnabled */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { char p[0x14]; int mode; unsigned *members; u32 count; u8 busy; } O;
extern char D_8035b330[];
extern void *EntityManager_get_entity_mapped(void *, unsigned);
extern void Entity_set_enabled(void *, u8);
void Ent_SET_CONTROL_OnMemberEnabled(O *o, void *x, u8 flag) {
    u32 i;
    if (o->busy == 0) {
        o->busy = 1;
        if (o->mode != 1) {
            if (flag) {
                for (i = 0; i < o->count; i++) {
                    void *r = EntityManager_get_entity_mapped(D_8035b330, o->members[i]);
                    if (r != x) Entity_set_enabled(r, 0);
                }
            }
        } else {
            for (i = 0; i < o->count; i++) {
                Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, o->members[i]), flag);
            }
        }
        o->busy = 0;
    }
}
