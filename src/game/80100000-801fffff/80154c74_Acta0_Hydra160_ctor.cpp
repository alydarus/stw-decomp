/* Acta0_Hydra160_ctor @ 80154c74  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* constructor of the activity whose vtable is 0x803239ac; it stores the activity id 0xa0 at +8. Its caller 0x8014ece8 takes the slot from 0x8001e6fc.
   Hydra: hydra2.cpp (text at 0x80323858) holds the head table 0x80155e18 these activities use. */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
static inline void loopN(Owner *o, int st, int k) {
    if (o->f1b0.b0) ActorAnimView_CaptureBlendPose(&o->tm);
    o->state = st;
    o->t1 = 0.0f;
    o->t2 = 1.0f;
    o->n = (int)(o->t1 / 0.05f);
    o->f1b0.b0 = 1;
    o->t3 = o->t1;
    o->n2 = o->n + k;
    { float e = 0.05f * (float)o->n2; o->t4 = e - o->t3; }
    MatrixBlock_StartClip(&o->tm, &o->tm);
}
struct BF { unsigned char a : 1, f6 : 1, f5 : 1, c : 5; };
struct Acta0_Hydra160 : Activity {
    virtual void d0();
    Acta0_Hydra160(Owner *o);
};
Acta0_Hydra160::Acta0_Hydra160(Owner *o) : Activity(o, 0xa0) {
    o->f30c.b5 = 1;
    ((BF *)this)->f5 = 1;
    ((BF *)this)->f6 = 1;
    o->f234.b0 = 1;
    o->hang_time = 0;
    o->f236.b6 = 1;
    o->f233.b7 = 1;
    if (o->state != 0xe6) loopN(o, 0xe6, 10);
}
