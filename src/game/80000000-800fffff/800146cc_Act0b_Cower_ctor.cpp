/* 800146cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__11Act0b_CowerFP9Characteri; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x80311754, id 0xb; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slots 1 and 2 are COMMON\cower1 / cower2. */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct Act0b_Cower : Activity {
    int x10; int x14;
    virtual void d0();
    Act0b_Cower(Character *o, int a);
};
Act0b_Cower::Act0b_Cower(Character *o, int a) : Activity(o, 0xb) {
    o->state30c.b6 = 1;
    byte().hi.b2 = 1;
    byte().hi.b1 = 1;
    x14 = 0;
    x10 = 0;
    x10 = a;
    if (o->anim.clip_id < 1 || o->anim.clip_id > 2) loop(o, Rng_range(&gRnd, 1, 2));
}
