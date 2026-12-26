/* Think__8Ent_HURTFv @ 8022d788  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
extern float D_80360434[];
struct T { char p0[0x48]; u32 lim; char p4c[0x10]; u32 f5c; u32 slot[20]; float timer[20]; };
void Entity_remove_from_update_list(struct T *);
void Ent_HURT_DamageCharacter(struct T *, u32);
void Ent_HURT_DropIfDead(struct T *, u32);
void Think__8Ent_HURTFv(struct T *t) {
    u32 i;
    float *k = D_80360434;
    for (i = 0; i < 20; i++) {
        if (t->slot[i] != 0) {
            t->timer[i] = t->timer[i] + k[1];
            if (t->timer[i] >= (float)t->lim) {
                t->timer[i] = 0.0f;
                Ent_HURT_DamageCharacter(t, i);
            } else {
                Ent_HURT_DropIfDead(t, i);
            }
        }
    }
    if (t->f5c == 0) Entity_remove_from_update_list(t);
}
