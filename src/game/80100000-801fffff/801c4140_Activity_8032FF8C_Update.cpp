/* 801c4140 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_8032FF8C_Update; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner, id and target of
   the activity as in gc_types.h and 801c9b90. yaw_changed is set with every new yaw (8001001c). */
/* held_projectile (+0x5cc): 800433fc draws the projectile it names in the character's hand; 800495f0 sets it. */
/* The owner is a Character (character_generated.h); target follows 801c9b90. */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned char u8;
typedef float f32;
struct V3 { f32 x, y, z; };
struct L { char p[0x31]; u8 release_frame; };
struct LE { char p[0xc]; L *e[1]; };
struct Q { char p[0x10]; f32 target_angular_velocity; };
struct B236 { u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 b5 : 1; u8 b6 : 1; u8 b7 : 1; };
struct A {
    char p0[0x14]; f32 pos_x; char p18[4]; f32 pos_z; char p20[0x50 - 0x20]; f32 yaw;
    char p54[0x188 - 0x54]; LE *skeleton; char p18c[0x198 - 0x18c]; f32 anim_time; char p19c[0x1ac - 0x19c]; int anim_id;
    char p1b0[0x1c4 - 0x1b0]; u8 yaw_changed; char p1c5[0x236 - 0x1c5]; B236 b236; char p237[0x310 - 0x237]; Q *stats;
    char p314[0x5cc - 0x314]; int held_projectile;
};
struct T {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual V3 *pos();
};
struct O { char p0[4]; A *owner; char p8[0x10 - 8]; T *target; };
extern "C" double atan2(double, double);
extern "C" void Character_SetHeldMissile(A *, int);
extern "C" double fabsf_ptr(f32 *);
extern float D_80360434[];
static inline int rnd(float x) {
    if (x >= 0.0f) return (int)(x + 0.5f);
    return (int)(x - 0.5f);
}
#define WRAP(x) ((x) - 6.2831855f * (float)rnd((x) / 6.2831855f))
extern "C" void Activity_8032FF8C_Update(O *o) {
    A *a;
    V3 *p;
    f32 ang, w, d, m, r;
    a = o->owner;
    if (!a->b236.b5 && !a->b236.b3) a->b236.b5 = 1;
    a = o->owner;
    if (a->held_projectile == 0 && a->anim_time >= 0.05f * (float)a->skeleton->e[a->anim_id]->release_frame) Character_SetHeldMissile(a, 0x20);
    {
        T *t = o->target;
        a = o->owner;
        p = t->pos();
    }
    ang = (float)atan2(p->x - a->pos_x, p->z - a->pos_z) - 1.57f;
    w = o->owner->yaw;
    {
        f32 t = ang - w;
        d = WRAP(t);
    }
    m = o->owner->stats->target_angular_velocity * D_80360434[1];
    if (fabsf_ptr(&d) > m) {
        if (d > m) r = w + m;
        else r = w - m;
    } else {
        r = w + d;
    }
    {
        f32 q = WRAP(r);
        a = o->owner;
        if (a->yaw != q) a->yaw_changed = 1;
        a->yaw = q;
    }
    return;
    a = o->owner;
    if (a->yaw != r) a->yaw_changed = 1;
    a->yaw = r;
}
