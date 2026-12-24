/* 800134e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__15Act6d_StandWaitFP9Characteriii; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x803117b8 of Act6d_StandWait (800136c0, 800137dc), id 0x6d. */
//CPP
#include "match/ctx.h"

#include "match/G2/act2.h"
struct Act6d_StandWait : Activity {
    int x10; int x14;
    virtual void d0();
    Act6d_StandWait(Character *o, int a, int st, int b);
};
Act6d_StandWait::Act6d_StandWait(Character *o, int a, int st, int b) : Activity(o, 0x6d) {
    o->c5 = 1;
    bf().f5 = 0;
    bf().f6 = b;
    x14 = 0;
    x10 = a;
    if (st != o->state) loop(o, st);
}
