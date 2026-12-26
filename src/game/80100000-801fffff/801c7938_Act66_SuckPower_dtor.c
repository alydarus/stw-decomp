/* 801c7938 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act66_SuckPower_dtor; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner and id of the
   activity as in gc_types.h; the skeleton as in skeleton_generated.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef short s16;
typedef struct { char p[0xc]; float x; char p10[0xc]; float y; char p20[0xc]; float z; char p30[0x40 - 0x30]; } M;
struct PowerState { char p[0x1a]; s16 h1a; };
struct Skeleton { char p[4]; int bone_count; char p8[0x624 - 8]; u8 b624; char p625[3]; u8 b628; };
struct O { ActivityData base; void *anim_slot; };
extern char __vt__15Act66_SuckPower[];
extern M D_803ca968;
extern char D_8035b330[];
extern void EntityManager_spawn_pickup(char *, struct Character *, V4 *, int, int, void *, int, int, void *);
extern void PowerState_set_power(struct PowerState *, int);
extern void __dt__8ActivityFv(struct O *, int);
static inline void set4(V4 *t, float x, float y, float z, float w) { t->x = x; t->y = y; t->z = z; t->w = w; }
static inline M *getM(struct Character *e) {
    struct Skeleton *l = e->anim.skeleton;
    u8 idx;
    if (l == 0) return &D_803ca968;
    idx = l->b628;
    if (idx >= l->bone_count) idx = l->b624;
    return &((M *)e->anim.bone_matrices)[idx];
}
struct O *Act66_SuckPower_dtor(struct O *p) {
    if (p != 0) {
        V4 t;
        float w;
        struct Character *e;
        p->base.vtbl = __vt__15Act66_SuckPower;
        e = p->base.owner;
        if (e->power->h1a != 0) {
            M *m = getM(e);
            set4(&t, m->x, m->y, m->z, w);
            EntityManager_spawn_pickup(D_8035b330, p->base.owner, &t, 7, 10, p->anim_slot, 1, 0, 0);
            PowerState_set_power(p->base.owner->power, 0);
        }
        p->base.owner->health.flags42.b1 = 1;
        __dt__8ActivityFv(p, 0);
    }
    return p;
}
