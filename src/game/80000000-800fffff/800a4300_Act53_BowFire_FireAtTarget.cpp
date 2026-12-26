/* 800a4300 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FireAtTarget__13Act53_BowFireFUi */
/* Field names: arrow_flags: the flag byte that 801b7c90 takes for a launched projectile */
/* Shots of the bow activities (constructor 800a3e3c): one arrow per target first (800a4300), then the rest at a random yaw
 * within 30 degrees of base_yaw (800a461c, 800a4498). */
/* Character fields from character_generated.h. */
//CPP
#include "match/ctx.h"

/* Draws one step of entry i at the position of the model's bone matrix.
   ORIGINAL READS UNSET VALUE: q.w is stored from a never-written FPR (DOL stfs f31, 0x14(r1) at 0x800a43d0; f31 is only
   saved and restored) (fix for PC port: set w).
   k: the DOL loads the 0.0f once in each arm (0x800a43f4, 0x800a4450) and uses it for the compare and as the argument. */
typedef unsigned char u8; typedef signed char s8;
struct W {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void *v42();
};
struct V4 { float x, y, z, w; void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; } };
#define SHARED_OWN_V4
#include "include/shared/character.h"
#include "match/player_progress.h"
struct Skeleton { char p0[4]; int bone_count; char p8[0x624 - 8]; u8 bone_map[0x24]; };
extern "C" M44 D_8038b718;
extern "C" const float sda2_m6b80; /* 0.0f */
/* functions of this file on the shared Character */
struct E : Character {
    u8 moving(float k) const {
        u8 r = 0;
        if (progress && progress->timers[TIMER_FLAMING_ARROWS] != k) r = 1;
        return r;
    }
};
struct O {
    ActivityData base; char p10[0x14 - 0x10]; W **targets; int shots_done; char p1c[0x2d - 0x1c]; u8 arrow_flags;
    M44 *bone() {
        int idx;
        Character *e = base.owner;
        if (e->anim.skeleton == 0) return &D_8038b718;
        idx = e->anim.skeleton->bone_map[9];
        if (idx >= e->anim.skeleton->bone_count) idx = e->anim.skeleton->bone_map[0];
        return &e->anim.bone_matrices[(u8)idx];
    }
};
struct G { int x; char p[0x40]; };
extern "C" {
extern G D_803c76ec;
extern const int D_802f56c0[5] = { 6, 0, 5, 0, 5 };
s8 sda_m72a9;
u8 sda_m72aa;
void Arrows_LaunchAtBone(G *, V4 *, Character *, void *, int, u8, u8 *, float);
void Arrows_LaunchAtEntity(G *, V4 *, Character *, W *, u8, u8 *, float);
void FireAtTarget__13Act53_BowFireFUi(O *o, int i);
}
void FireAtTarget__13Act53_BowFireFUi(O *o, int i) {
    float w;
    V4 q;
    if (!sda_m72a9) {
        sda_m72aa = 0;
        sda_m72a9 = 1;
    }
    if (++sda_m72aa == 5) sda_m72aa = 0;
    void *r = o->targets[i]->v42();
    M44 *m = o->bone();
    q.set(m->m[0][3], m->m[1][3], m->m[2][3], w);
    if (r) {
        float k = sda2_m6b80;
        Arrows_LaunchAtBone(&D_803c76ec, &q, o->base.owner, r, D_802f56c0[sda_m72aa], ((const E *)o->base.owner)->moving(k), &o->arrow_flags, k);
    } else {
        float k = sda2_m6b80;
        Arrows_LaunchAtEntity(&D_803c76ec, &q, o->base.owner, o->targets[i], ((const E *)o->base.owner)->moving(k), &o->arrow_flags, k);
    }
    o->shots_done++;
}
