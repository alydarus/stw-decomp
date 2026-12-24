/* 800191c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func AnimEnded__12Act0e_MoveToFv */
/* Field names: steer_radius_sq (80017e34: squared arrival distance). */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct Act0e_MoveTo : Activity {
    int x10; int x14; int x18; int x1c; unsigned char x20; int x24; float x28; char p2c[0x3d - 0x2c]; unsigned char x3d;
    void AnimEnded();
};
void Act0e_MoveTo::AnimEnded() {
    unsigned char rw = 1;
    if (owner->state >= 3 && owner->state <= 10) {
        x3d = 1;
        {
            Owner *o = owner;
            if (o->state >= 7 && o->state <= 10) loop(o, 0xaf);
            else loop(o, 0);
        }
        x24 = 3;
        rw = 0;
        owner->f233.b6 = 1;
    }
    if (x24 != 0 && x28 <= owner->steer_radius_sq) {
        bf().b2 = 1;
        bf().b1 = 1;
        owner->f308.b3 = 1;
        owner->f308.b1 = 0;
        if (x20 == 0) {
            if (x24 != 6) {
                x24 = 6;
                Owner *o = owner;
                if (o->state == 0xae || o->state == 0xaf) loop(o, 0xaf);
                else loop(o, 0);
                rw = 0;
            }
        } else {
            x24 = 7;
        }
    }
    if (rw) rewind(owner);
}
