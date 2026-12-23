/* 80018c58 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func upd__1AFv */
/* Field names: path_active (800ecdbc). */
//CPP
#include "match/ctx.h"

// variant 0: unsigned char
#include "match/G2/act3.h"
struct A_80018c58 : Activity {
    int x10; int x14; int x18; int x1c; unsigned char x20; int x24;
    void upd();
};
void A_80018c58::upd() {
    bf().b2 = 1;
    bf().b1 = 1;
    owner->f308.b3 = 1;
    owner->f308.b1 = 0;
    if (x20) {
        Owner *o = owner;
        unsigned char ok = o->path_active && !o->x4fc;

        if (!ok && !o->f308.b5) {
            x24 = 7;
            return;
        }
    }
    {
        Owner *o = owner;
        if (o->state == 0xae) loop(o, 0xaf);
        else loop(o, 0);
    }
    x24 = 6;
}

