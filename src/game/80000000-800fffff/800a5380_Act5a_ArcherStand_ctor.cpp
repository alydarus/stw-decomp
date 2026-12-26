/* 800a5380 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__17Act5a_ArcherStandFP9Character */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct Act5a_ArcherStand : Activity {
    virtual void d0();
    Act5a_ArcherStand(Character *o);
};
Act5a_ArcherStand::Act5a_ArcherStand(Character *o) : Activity(o, 0x5a) {
    o->state30c.b5 = 1;
    byte().hi.b2 = 1;
    byte().hi.b1 = 1;
    /* ORIGINAL FAULT: "and" where "or" was meant, so never true (GC 800a5428..800a5434): the clip that runs is kept and
       none of the standing clips 0xd8..0xda is ever chosen here */
    if (o->anim.clip_id < 0xd8 && o->anim.clip_id > 0xda) {
        int st;
        do {
            st = Rng_int(&gRnd, 2) + 0xd8;
        } while (!HASANIM(o, st));
        loop(o, st);
    }
}
