/* 800a5380 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__17Act5a_ArcherStandFP5Owner */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct Act5a_ArcherStand : Activity {
    virtual void d0();
    Act5a_ArcherStand(Owner *o);
};
Act5a_ArcherStand::Act5a_ArcherStand(Owner *o) : Activity(o, 0x5a) {
    o->f30c.b5 = 1;
    bf().b2 = 1;
    bf().b1 = 1;
    if (o->state < 0xd8 && o->state > 0xda) {
        int st;
        do {
            st = Rng_int(&gRnd, 2) + 0xd8;
        } while (!HASANIM(o, st));
        loop(o, st);
    }
}
