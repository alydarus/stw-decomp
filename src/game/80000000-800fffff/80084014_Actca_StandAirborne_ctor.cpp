/* Actca_StandAirborne_ctor @ 80084014  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__19Actca_StandAirborneFP9CharacterPC2V4; polished by gama20000 (AI-generated: Gemini Carbon, GPT-6.3 Astra) */
/* 803181f8. Owner fields follow character_generated.h (anim +0xe0, flags23a +0x23a, order_next +0x544). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

extern "C" void ActorAnimView_CaptureBlendPose(AnimPlayer *);
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
static inline void play(Character *o, int st) {
    if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
    o->anim.clip_id = st;
    o->anim.time = 0.0f;
    o->anim.speed = 1.0f;
    o->anim.frame = (int)(o->anim.time / 0.05f);
    o->anim.flags.b0 = 0;
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
struct Rnd { int a, b; };
extern Rnd gRnd;
extern "C" float Rng_float(Rnd *);
extern "C" void Order_Death_RequestGibs(void *);
extern "C" void SnapToNearestWaypoint(V4 *);
struct Actca_StandAirborne : Activity {
    unsigned char x10;
    V4 v;
    virtual void d0();
    Actca_StandAirborne(Character *o, const V4 *p);
};
Actca_StandAirborne::Actca_StandAirborne(Character *o, const V4 *p) : Activity(o, 0xca) {
    byte().hi.b2 = 0;
    byte().hi.b1 = 0;
    v = *p;
    x10 = 1;
    if (o->flags23a.b1) {
        Order_Death_RequestGibs(o->order_next);
        byte().hi.b2 = 1;
        byte().hi.b1 = 1;
        return;
    }
    {
        SnapToNearestWaypoint(&v);
        v.x += 0.1f - 0.2f * Rng_float(&gRnd);
        v.z += 0.1f - 0.2f * Rng_float(&gRnd);
        play(o, 0);
    }
}
