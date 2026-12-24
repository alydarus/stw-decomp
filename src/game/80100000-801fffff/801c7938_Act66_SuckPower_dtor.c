/* 801c7938 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act66_SuckPower_dtor; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner and id of the
   activity as in gc_types.h; the skeleton as in skeleton_generated.h. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef short s16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0xc]; float x; char p10[0xc]; float y; char p20[0xc]; float z; char p30[0x40 - 0x30]; } M;
struct C0 { char p[0x1a]; s16 h1a; };
struct L { char p[4]; int bone_count; char p8[0x624 - 8]; u8 b624; char p625[3]; u8 b628; };
struct Ent { char p[0xc0]; struct C0 *power; char pc4[0x188 - 0xc4]; struct L *skeleton; M *bone_matrices; char p190[0x352 - 0x190]; struct F8 f352; };
struct O { int x0; struct Ent *owner; int id; char *vt; int anim_slot; };
extern char D_8032ff14[];
extern M D_803ca968;
extern char D_8035b330[];
extern void EntityManager_spawn_pickup(char *, struct Ent *, V4 *, int, int, int, int, int, int);
extern void PowerState_set_rage(struct C0 *, int);
extern void __dt__8ActivityFv(struct O *, int);
static inline void set4(V4 *t, float x, float y, float z, float w) { t->x = x; t->y = y; t->z = z; t->w = w; }
static inline M *getM(struct Ent *e) {
    struct L *l = e->skeleton;
    u8 idx;
    if (l == 0) return &D_803ca968;
    idx = l->b628;
    if (idx >= l->bone_count) idx = l->b624;
    return &e->bone_matrices[idx];
}
struct O *Act66_SuckPower_dtor(struct O *p) {
    if (p != 0) {
        V4 t;
        float w;
        struct Ent *e;
        p->vt = D_8032ff14;
        e = p->owner;
        if (e->power->h1a != 0) {
            M *m = getM(e);
            set4(&t, m->x, m->y, m->z, w);
            EntityManager_spawn_pickup(D_8035b330, p->owner, &t, 7, 10, p->anim_slot, 1, 0, 0);
            PowerState_set_rage(p->owner->power, 0);
        }
        p->owner->f352.a1 = 1;
        __dt__8ActivityFv(p, 0);
    }
    return p;
}
