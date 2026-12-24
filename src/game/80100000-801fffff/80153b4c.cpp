/* 80153b4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP1P */
//CPP
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct V4 { float x, y, z, w; } V4;
typedef struct P { char p0[0x24]; float vel_x; float vel_y; float vel_z; float x30; char p34[0xac]; char xe0[4]; char pe4[0xb0]; int anim_frame; float anim_time; float anim_rate; char p1a0[0xc]; int anim_id; struct F8 anim_flags; char p1b1[0x82]; struct F8 flags233; struct F8 flags234; char p235[0x1]; struct F8 flags236; char p237[0x9]; u8 hang_time; char p241[0xc7]; struct F8 flags308; char p309[0x3]; struct F8 state30c; } P;
typedef struct M { char p0[0x14c]; V4 x14c[8]; char p1cc[0x120]; P *x2ec[8]; } M;
extern "C" char D_803af484[];
extern "C" int sda_m6630;
extern "C" int Rng_int(int *, int);
extern "C" float Rng_float(int *);
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
extern "C" M *fn_80155e18(void);
struct Activity {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    P *x4;
    int x8;
    virtual void v0();
    Activity(P *o, int i) : f2(0), f3(0), f4(1), f5(0), f11(0), x4(o), x8(i) {}
};
struct D_803239fc;
extern "C" void SetMoveGoal__8ActivityFRC4Vec4(D_803239fc *, V4 *);
extern "C" void fn_80204340(void *, int, P *);
static inline s8 find(P *p) {
    s8 i;
    M *m = fn_80155e18();
    for (i = 0; i <= 7; i++) {
        if (m->x2ec[i] == p) return i;
    }
    return 0;
}
struct D_803239fc : Activity { D_803239fc(P *p); virtual void v0(); };
D_803239fc::D_803239fc(P *p) : Activity(p, 0x9c) {
    int st;
    float a;
    float s;
    float u;
    s8 i;
    M *m;
    p->state30c.a0 = 1;
    p->flags308.a2 = 0;
    f2 = 0;
    f1 = 0;
    p->flags236.a2 = 0;
    p->flags234.a0 = 1;
    p->hang_time = 0;
    p->flags236.a6 = 1;
    p->flags233.a6 = 1;
    p->flags233.a7 = 0;
    p->flags233.a2 = 1;
    st = Rng_int(&sda_m6630, 2) + 0x7a;
    a = 0.2f * Rng_float(&sda_m6630);
    s = 0.2f * Rng_float(&sda_m6630) - a;
    if (p->anim_flags.a0) ActorAnimView_CaptureBlendPose(p->xe0);
    p->anim_id = st;
    p->anim_time = 0.0f;
    p->anim_rate = 1.0f + s;
    p->anim_frame = p->anim_time / 0.05f;
    p->anim_flags.a0 = 0;
    MatrixBlock_StartClip(p->xe0, p->xe0);
    {
        V4 v;
        i = find(p);
        m = fn_80155e18();
        v.x = m->x14c[(u8)i].x;
        v.y = m->x14c[(u8)i].y;
        v.z = m->x14c[(u8)i].z;
        v.w = m->x14c[(u8)i].w;
        SetMoveGoal__8ActivityFRC4Vec4(this, &v);
    }
    fn_80204340(D_803af484, 0x76, p);
    p->vel_x = 0.0f;
    p->vel_y = 0.0f;
    p->vel_z = 0.0f;
    p->x30 = u;
}
void use_d(P *p) { new D_803239fc(p); }
