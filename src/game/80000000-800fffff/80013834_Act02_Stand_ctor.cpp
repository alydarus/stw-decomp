/* 80013834 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__11Act02_StandFP9Character; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x803117a4 of the Act02_Stand destructor (80013aa8), id 2; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slot 0 is COMMON\STAND. */
//CPP
#include "match/ctx.h"

#include "match/G2/act2.h"
struct Act02_Stand : Activity {
    float v[4];
    virtual void d0();
    Act02_Stand(Character *o);
};
Act02_Stand::Act02_Stand(Character *o) : Activity(o, 2) {
    o->c5 = 1;
    bf().f5 = 1;
    bf().f6 = 1;
    o->d6 = 0;
    v[0] = o->v[0];
    v[1] = o->v[1];
    v[2] = o->v[2];
    v[3] = o->v[3];
    if (o->state != 0) loop(o, 0);
}
