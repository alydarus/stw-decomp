/* 800128d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__15Act6f_StandHoldFP9Character; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x80311640 of Act6f_StandHold_dtor (80012a7c), id 0x6f; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slot 0 is COMMON\STAND. */
//CPP
#include "match/ctx.h"
#include "match/G2/act2.h"

struct Act6f_StandHold : Activity {
    virtual void d0();
    Act6f_StandHold(Character *o);
};
Act6f_StandHold::Act6f_StandHold(Character *o) : Activity(o, 0x6f) {
    o->c5 = 1;
    bf().f5 = 1;
    bf().f6 = 1;
    loop(o, 0);
}
