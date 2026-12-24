/* 801c61b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func Activity_8032FF3C_try_idle_variant */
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
struct A1 : Activity { char p10[4]; float x14; A1(); };
extern "C" void fn_8015e46c(Owner *, int, int);
extern "C" int Activity_8032FF3C_try_idle_variant(A1 *a) {
    if (Rng_float(&gRnd) < 0.125f) {
        fn_8015e46c(a->owner, 3, -1);
        loopN(a->owner, 0xf5, 2);
        return 1;
    }
    return 0;
}
