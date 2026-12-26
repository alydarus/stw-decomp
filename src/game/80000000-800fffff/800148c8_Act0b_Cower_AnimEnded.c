/* 800148c8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func Act0b_Cower_AnimEnded; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x80311754, id 0xb; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slots 1 and 2 are COMMON\cower1 / cower2. */
#include "match/ctx.h"
#include "match/G2/act.h"
struct Rnd { int a, b; };
extern struct Rnd gRnd;
extern int Rng_int(struct Rnd *, int);
extern int Rng_range(struct Rnd *, int, int);
void AnimEnded__11Act0b_CowerFv(struct Act *a) {
    if (Rng_int(&gRnd, 3)) {
        struct Owner *o = a->o;
        o->t1 = 0.0f;
        o->n = 0;
        MatrixBlock_StartClip(&o->tm, &o->tm);
    } else {
        loop(a->o, Rng_range(&gRnd, 1, 2));
    }
}
