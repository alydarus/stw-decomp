/* 80028af4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func AnimEnded__11Actb7_ThrowFv */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct H16 { unsigned short h0 : 6, h6 : 4, h10 : 6; };
struct Actb7_Throw : Activity {
    void AnimEnded();
};
void Actb7_Throw::AnimEnded() {
    Owner *o = owner;
    int st = o->state;
    switch (((H16 *)this)->h6) {
    case 3:
    case 4:
        bf().b2 = 1;
        bf().b1 = 1;
        switch (st) {
        case 0x42: case 0x43: case 0x44: case 0x45: case 0x46: case 0x47: {
            loop(owner, 0x1a);
            Owner *q = owner;
            q->f5d0.b7 = q->f5d0.b5 = q->f5d0.b6 = 0;
            break;
        }
        case 0x1a:
            rewind(owner);
            break;
        }
        break;
    case 0:
    default: {
        loop(o, 0x1a);
        bf().b2 = 1;
        bf().b1 = 1;
        Owner *q = owner;
        q->f5d0.b7 = q->f5d0.b5 = q->f5d0.b6 = 0;
        ((H16 *)this)->h6 = 3;
        break;
    }
    }
}
