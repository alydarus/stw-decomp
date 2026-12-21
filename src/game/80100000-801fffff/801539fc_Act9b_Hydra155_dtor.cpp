/* Act9b_Hydra155_dtor @ 801539fc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* destructor: slot +0x8 of the activity vtable 0x80323a10. The constructor 0x80153614 installs that vtable and stores the activity id 0x9b at +8;
   Hydra: hydra2.cpp (text at 0x80323858) holds the head table 0x80155e18 these activities use. */
//CPP
#include "match/ctx.h"

/* the parts of match/G2/act3.h that are used here; its Activity has no virtual destructor, which the call at 0x80153b28 needs (DOL target 0x80022bbc, __dt__8ActivityFv) */
struct B8 { unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Tm { char d[0x10]; };
struct Owner {
    char p0[0xe0];
    Tm tm; char pf0[0x194 - 0xf0];
    int frame; float time, speed, loop_start, loop_duration; int loop_end_frame, clip_id; B8 f1b0;
    char p1b1[0x233 - 0x1b1];
    B8 f233;
};
extern void stop(Tm *);
extern void start(Tm *, Tm *);
struct Rnd { int a, b; };
extern Rnd gRnd;
extern int rnd(Rnd *, int);
extern float frand(Rnd *);
struct BF { unsigned char a : 1, f6 : 1, f5 : 1, c : 5; };
static inline void playS(Owner *o, int clip, float sp) {
    if (o->f1b0.b0) stop(&o->tm);
    o->clip_id = clip;
    o->time = 0.0f;
    o->speed = 1.0f + sp;
    o->frame = (int)(o->time / 0.05f);
    o->f1b0.b0 = 0;
    start(&o->tm, &o->tm);
}
struct OwnerX { char p[0x34c]; int health_mode; /* named as in 0x80154220 */ };
extern "C" void fn_80048ac4(Owner *, int);
struct Activity { unsigned short flags; Owner *owner; int id; virtual ~Activity(); };
struct D : Activity {
    virtual ~D() {
        {
            Owner *o = owner;
            o->f233.b6 = 1;
            o->f233.b7 = 0;
        }
        ((BF *)this)->f5 = 1;
        ((BF *)this)->f6 = 1;
        ((OwnerX *)owner)->health_mode = 0;
        owner->f233.b2 = 0;
        float s = 0.2f * frand(&gRnd);
        s = 0.2f * frand(&gRnd) - s;
        int clip = rnd(&gRnd, 2) + 0x7a;
        Owner *o = owner;
        playS(o, clip, s);
        fn_80048ac4(owner, 9);
    }
};
extern "C" D *Act9b_Hydra155_dtor(D *p) { p->D::~D(); return p; }
