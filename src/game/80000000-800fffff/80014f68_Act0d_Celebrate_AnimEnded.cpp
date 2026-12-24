/* 80014f68 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func AnimEnded__15Act0d_CelebrateFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x8031172c, id 0xd; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slots 0x101..0x103 are COMMON\CELEBRATE1 / GREEK\CIV_MAN\Celebration_1..3. */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct Act0d_Celebrate : Activity {
    virtual ~Act0d_Celebrate();
    char p10[4]; unsigned int x14; unsigned int x18;
    void AnimEnded();
};
void Act0d_Celebrate::AnimEnded() {
    if (x18 == 1) {
        if (x14) x14--;
        else {
            byte().hi.b2 = 1;
            byte().hi.b1 = 1;
        }
    }
    if (byte().hi.b2) {
        loop(owner, 0);
    } else {
        int st = 0x101;
        if (!HASANIM(owner, 0x101)) st = 0;
        else {
            unsigned char ok = 0;
            while (!ok) {
                st = Rng_int(&gRnd, 3) + 0x101;
                if (HASANIM(owner, st)) ok = 1;
            }
        }
        {
            float a = 0.2f * Rng_float(&gRnd);
            float s = 0.2f * Rng_float(&gRnd) - a;
            loopS(owner, st, 1.0f + s);
        }
    }
}
