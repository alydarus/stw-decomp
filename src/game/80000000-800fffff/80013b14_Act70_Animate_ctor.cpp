/* 80013b14 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__13Act70_AnimateFP9CharacteriiiUc */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct Act70_Animate : Activity {
    int x10; int x14;
    virtual void d0();
    Act70_Animate(Character *o, int id, int a, int b, unsigned char f);
};
Act70_Animate::Act70_Animate(Character *o, int id, int a, int b, unsigned char f) : Activity(o, id) {
    o->state30c.b5 = 1;
    byte().hi.b2 = 0;
    byte().hi.b1 = 1;
    x14 = id;
    if (f) o->flags236.b6 = 1;
    o->flags233.b6 = 1;
    o->flags233.b7 = 0;
    if (id == 0x8e) {
        loop(o, 0xe6);
    } else if (id >= 0x70 && id <= 0x8d) {
        x10 = id + 0xdd;
        loop(o, x10);
    } else {
        byte().hi.b2 = 1;
    }
}
