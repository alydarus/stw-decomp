/* Actca_StandAirborne_ctor @ 80084014  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__19Actca_StandAirborneFP9CharacterPC4Vec4; polished by gama20000 (AI-generated: Gemini Carbon, GPT-6.3 Astra) */
/* 803181f8. Owner fields follow character_generated.h (anim +0xe0, flags23a +0x23a, order_next +0x544). */
//CPP
#include "match/ctx.h"

struct B8 { unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Tm { char d[0xa8]; };
struct Vec4 { float x, y, z, w; };
struct Character {
    char p0[0xe0];
    Tm anim;
    char p188[0x194 - 0x188];
    int anim_frame;
    float anim_time, anim_rate, anim_time_prev, anim_frame_err;
    int anim_frame_end;
    int anim_id;
    B8 anim_flags;
    char p1b1[0x23a - 0x1b1];
    B8 flags23a;
    char p23b[0x544 - 0x23b];
    void *order_next;
};
extern "C" void ActorAnimView_CaptureBlendPose(Tm *);
extern "C" void MatrixBlock_StartClip(Tm *, Tm *);
static inline void play(Character *o, int st) {
    if (o->anim_flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
    o->anim_id = st;
    o->anim_time = 0.0f;
    o->anim_rate = 1.0f;
    o->anim_frame = (int)(o->anim_time / 0.05f);
    o->anim_flags.b0 = 0;
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
struct Rnd { int a, b; };
extern Rnd gRnd;
extern "C" float Rng_float(Rnd *);
extern "C" void fn_80206810(void *);
extern "C" void SnapToNearestWaypoint(Vec4 *);
struct Activity {
    unsigned short flags;
    Character *owner;
    int id;
    virtual void d0();
    Activity(Character *o, int i) {
        flags = __rlwimi(flags, 0, 13, 18, 18);
        flags = __rlwimi(flags, 0, 12, 19, 19);
        flags = __rlwimi(flags, 1, 11, 20, 20);
        flags = __rlwimi(flags, 0, 10, 21, 21);
        flags = __rlwimi(flags, 0, 4, 27, 27);
        owner = o;
        id = i;
    }
    B8 &bf() { return *(B8 *)this; }
};
struct Actca_StandAirborne : Activity {
    unsigned char x10;
    Vec4 v;
    virtual void d0();
    Actca_StandAirborne(Character *o, const Vec4 *p);
};
Actca_StandAirborne::Actca_StandAirborne(Character *o, const Vec4 *p) : Activity(o, 0xca) {
    bf().b2 = 0;
    bf().b1 = 0;
    v = *p;
    x10 = 1;
    if (o->flags23a.b1) {
        fn_80206810(o->order_next);
        bf().b2 = 1;
        bf().b1 = 1;
        return;
    }
    {
        SnapToNearestWaypoint(&v);
        v.x += 0.1f - 0.2f * Rng_float(&gRnd);
        v.z += 0.1f - 0.2f * Rng_float(&gRnd);
        play(o, 0);
    }
}
