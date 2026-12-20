/* 80016174 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func f__1AFv */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
extern void g(Owner *);
#define XC4(o) (*(int *)((char *)(o) + 0xc4))
struct A : Activity {
    int x10;
    void f();
};
void A::f() {
    Owner *o = owner;
    switch (o->state) {
    case 0x10f: {
        o->f234.b0 = 1;
        o->x240 = 0;
        Owner *q = owner;
        q->f233.b6 = 0;
        q->f233.b7 = 1;
        loopS(owner, 0x110, 0.5f);
        x10 = 1;
        break;
    }
    case 0x110:
        if (XC4(o) == 0x4c) loop(o, 0x111);
        break;
    case 0x111:
        loop(o, 0x112);
        break;
    case 0x112:
        rewind(o);
        break;
    case 0x113:
        loop(o, 0);
        bf().b2 = 1;
        bf().b1 = 1;
        break;
    case 0:
        rewind(o);
        break;
    case 0x115:
        loop(o, 0x116);
        g(owner);
        break;
    case 0x116:
        rewind(o);
        break;
    case 0x114:
        break;
    }
}
