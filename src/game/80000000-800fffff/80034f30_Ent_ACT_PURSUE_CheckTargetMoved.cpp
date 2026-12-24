/* 80034f30 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_PURSUE_CheckTargetMoved */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct A { virtual void v00(); virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v94(); };
struct D : A {
    char p4[0x1c];
    Character *owner;
    char p24[0x54 - 0x24];
    f32 near_dist_sq, start_dist_sq, repath_dist_sq;
    char p60[0x74 - 0x60];
    f32 path_goal_x, path_goal_y, path_goal_z;
    char p80[0x94 - 0x80];
    u8 pursuing;
};
extern "C" void Ent_ACT_PURSUE_SetGoal(D *, const V4 *, short);
static inline void set3(V4 *v, f32 a, f32 b, f32 c) { v->x = a; v->y = b; v->z = c; }
static inline f32 mag2(const V4 *v) {
    f32 xx = v->x * v->x;
    f32 yy = v->y * v->y;
    f32 zz = v->z * v->z;
    return xx + yy + zz;
}
static inline u8 near2(u8 in, const V4 *p, const Character *t, const D *o) {
    if (in) {
        f32 dx = p->x - t->pos.x;
        f32 dz = p->z - t->pos.z;
        if (dx * dx + dz * dz < o->near_dist_sq) return 1;
    }
    return 0;
}
extern "C" u8 Ent_ACT_PURSUE_CheckTargetMoved(D *o, const V4 *p, short s) {
    if (!o->pursuing) {
        V4 d;
        V4 *pd = &d;
        Character *t = o->owner;
        set3(pd, t->pos.x - p->x, t->pos.y - p->y, t->pos.z - p->z);
        if (mag2(pd) > o->start_dist_sq) {
            o->pursuing = 1;
            Ent_ACT_PURSUE_SetGoal(o, p, s);
        }
    } else {
        Character *t = o->owner;
        u8 in = 0;
        u8 ok;
        f32 k = 3.0f;
        if (p->y <= t->pos.y + k && t->pos.y - k <= p->y) in = 1;
        ok = near2(in, p, t, o);
        if (ok) {
            o->v94();
        } else {
            V4 e;
            V4 *pe = &e;
            set3(pe, o->path_goal_x - p->x, o->path_goal_y - p->y, o->path_goal_z - p->z);
            if (mag2(pe) > o->repath_dist_sq) Ent_ACT_PURSUE_SetGoal(o, p, s);
        }
    }
    return o->pursuing;
}
