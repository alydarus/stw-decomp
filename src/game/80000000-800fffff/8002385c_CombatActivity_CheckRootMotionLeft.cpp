/* CombatActivity_CheckRootMotionLeft @ 8002385c  EXACT GC/2.7 - gama20000 (AI-generated (reviewed by GPT-6.2 Astra): Claude Opus 5.5; from the DOL and the Xbox build)
   Xbox partner 0x6f670: the object at owner +0xe0 (owner at this +4; +8/+0xf0 on the Xbox) is sampled at
   k +0x38 into a local vector by ActorAnimView_GetRootMotion, then the z component is compared with -0.1 or 0.1 depending on the first
   bit of k +0x3e (Xbox `test [k+0x3e], 1`), and the third bit of this +0x3a is cleared.
   The sampled subobject extends through its word at +0xcc (GC 8003bcdc).
   Evidence for the shape:
   - k is only read, so it is a const pointer parameter; that lets its +0x38 load lead the call setup (lfs f1 at
     0x80023874, before the owner load), which a non-const k places after it.
   - ActorAnimView_GetRootMotion is declared as published in the context of 80040bec: (void *, V4 *, float).
   - Literals -0.1f and 0.1f at r2-0x7d6c and r2-0x7d68. */
/* Field names: anim (character_generated.h); flags3e, impact_time (AnimMeta_parse 8003def8). */
#include "match/ctx.h"

typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct B8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } B8;
typedef struct O { char p0[0xe0]; char anim[0xd0]; } O;
typedef struct A { char p0[4]; O *x4; char p8[0x3a - 8]; B8 flags3a; } A;
typedef struct K { char p0[0x38]; f32 impact_time; char p3c[2]; B8 flags3e; } K;

extern "C" void ActorAnimView_GetRootMotion(void *, V4 *, float);

extern "C" void CombatActivity_CheckRootMotionLeft(A *a, const K *k)
{
    V4 v;
    f32 z;

    ActorAnimView_GetRootMotion(a->x4->anim, &v, k->impact_time);
    z = v.z;
    if (k->flags3e.b0) {
        if (z > -0.1f) {
            a->flags3a.b2 = 0;
        }
    } else if (z < 0.1f) {
        a->flags3a.b2 = 0;
    }
}
