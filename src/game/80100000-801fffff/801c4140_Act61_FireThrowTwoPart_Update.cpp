/* 801c4140 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act61_FireThrowTwoPart_Update; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner, id and target of
   the activity as in gc_types.h and 801c9b90. yaw_changed is set with every new yaw (8001001c). */
/* held_projectile (+0x5cc): 800433fc draws the projectile it names in the character's hand; 800495f0 sets it. */
/* The owner is a Character (character_generated.h); target follows 801c9b90. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
#include "match/anim_clip.h"
typedef unsigned char u8;
typedef float f32;
struct Skeleton { char p[0xc]; AnimClip *anim_data[1]; };
struct T {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual V3 *pos();
};
struct O { ActivityData base; T *target; };
extern "C" double atan2(double, double);
extern "C" void Character_SetHeldMissile(Character *, int);
extern "C" f32 fabsf_ptr(f32 *);
extern float D_80360434[];
static inline int rnd(float x) {
    if (x >= 0.0f) return (int)(x + 0.5f);
    return (int)(x - 0.5f);
}
#define WRAP(x) ((x) - 6.2831855f * (float)rnd((x) / 6.2831855f))
extern "C" void Update__22Act61_FireThrowTwoPartFv(O *o) {
    Character *a;
    V3 *p;
    f32 ang, w, d, m, r;
    a = o->base.owner;
    if (!a->flags236.b5 && !a->flags236.b3) a->flags236.b5 = 1;
    a = o->base.owner;
    if (a->loaded == 0 && a->anim.time >= 0.05f * (float)a->anim.skeleton->anim_data[a->anim.clip_id]->meta.impact.frames_to_impact) Character_SetHeldMissile(a, 0x20);
    {
        T *t = o->target;
        a = o->base.owner;
        p = t->pos();
    }
    ang = (float)atan2(p->x - a->pos.x, p->z - a->pos.z) - 1.57f;
    w = o->base.owner->yaw;
    {
        f32 t = ang - w;
        d = WRAP(t);
    }
    m = o->base.owner->health.stats->target_angular_velocity * D_80360434[1];
    if (fabsf_ptr(&d) > m) {
        if (d > m) r = w + m;
        else r = w - m;
    } else {
        r = w + d;
    }
    {
        f32 q = WRAP(r);
        a = o->base.owner;
        if (a->yaw != q) a->yaw_changed = 1;
        a->yaw = q;
    }
    return;
    a = o->base.owner;
    if (a->yaw != r) a->yaw_changed = 1;
    a->yaw = r;
}
