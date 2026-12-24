/* 80015220 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__18Act36_TurnToTargetFP5OwnerP1XiUc; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x80311718 of Act36_TurnToTarget (8001560c, 800156f8), id 0x36; 800153f0 turns the owner to the target. */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct X { char p[6]; unsigned short h6; };
extern "C" void Speech_say_line3(Owner *);
extern "C" void Speech_say_line4(Owner *);
struct Act36_TurnToTarget : Activity {
    X *x; int h;
    virtual void d0();
    Act36_TurnToTarget(Owner *o, X *p, int st, unsigned char b);
};
Act36_TurnToTarget::Act36_TurnToTarget(Owner *o, X *p, int st, unsigned char b) : Activity(o, 0x36) {
    x = 0;
    if (st >= 0xf5 && st <= 0xff) Speech_say_line3(o);
    else if (st == 0x100) Speech_say_line4(o);
    o->f30c.b5 = 1;
    bf().b1 = 0;
    bf().b2 = 0;
    x = p;
    if (p) h = p->h6;
    loop(o, st);
    if (b) o->f5d0.b1 = 1;
}
