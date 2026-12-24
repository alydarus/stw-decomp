/* 800195c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__15Act16_RunScaredFP9CharacterPC2V4ff; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x80311890, id 0x16; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slot 0x16, played by the constructor 800195c0, is COMMON\RUN_SCARED. */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct Act16_RunScared : Activity {
    int x10; V4 v; float x24; float x28;
    virtual void d0();
    Act16_RunScared(Character *o, const V4 *p, float a, float b);
};
Act16_RunScared::Act16_RunScared(Character *o, const V4 *p, float a, float b) : Activity(o, 0x16) {
    o->state30c.b4 = 1;
    v = *p;
    x24 = 1.1f * a;
    x28 = b;
    if (x28 > 10.0f) x28 = 10.0f;
    else if (x28 < 0.0f) x28 = 0.0f;
    x10 = 0;
    loop(o, 0x16);
    byte().hi.b2 = 0;
    byte().hi.b1 = 0;
    byte().hi.b3 = 1;
}
