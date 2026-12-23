/* 80026e7c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func f__1AFv */
/* Field names: phys_enabled (character_generated.h). */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct H16 { unsigned short h0 : 6, h6 : 4, h10 : 6; };
struct A_80026e7c : Activity {
    void f();
};
void A_80026e7c::f() {
    Owner *o = owner;
    switch (o->state) {
    case 0x62:
    case 0x63:
    case 0x64:
    case 0x65:
    case 0x75: {
        loop(o, 0x1a);
        Owner *q = owner;
        q->f5d0.b7 = q->f5d0.b5 = q->f5d0.b6 = 0;
        bf().b2 = 1;
        bf().b1 = 1;
        ((H16 *)this)->h6 = 8;
        owner->phys_enabled = 1;
        break;
    }
    case 0x1a:
        rewind(o);
        break;
    }
}
