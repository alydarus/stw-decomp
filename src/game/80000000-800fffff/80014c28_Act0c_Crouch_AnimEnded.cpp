/* 80014c28 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func Act0c_Crouch_AnimEnded; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x80311740, id 0xc; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slots 0x77..0x79 are COMMON\crouching, crouching_looking_around, crouching_looking_around2. */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct Act { ActivityData base; };
extern "C" void Act0c_Crouch_AnimEnded(Act *a) {
    int st = a->base.owner->anim.clip_id;
    if (!Rng_int(&gRnd, 3)) {
        unsigned char ok = 0;
        while (!ok) {
            st = Rng_int(&gRnd, 1) + 0x77;
            if (HASANIM(a->base.owner, st)) ok = 1;
        }
    }
    loop(a->base.owner, st);
    rewind(a->base.owner);
}
