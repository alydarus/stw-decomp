/* 80013b14 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__1DFP5OwneriiiUc */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct D_80311790 : Activity {
    int x10; int x14;
    virtual void d0();
    D_80311790(Owner *o, int id, int a, int b, unsigned char f);
};
D_80311790::D_80311790(Owner *o, int id, int a, int b, unsigned char f) : Activity(o, id) {
    o->f30c.b5 = 1;
    bf().b2 = 0;
    bf().b1 = 1;
    x14 = id;
    if (f) o->f236.b6 = 1;
    o->f233.b6 = 1;
    o->f233.b7 = 0;
    if (id == 0x8e) {
        loop(o, 0xe6);
    } else if (id >= 0x70 && id <= 0x8d) {
        x10 = id + 0xdd;
        loop(o, x10);
    } else {
        bf().b2 = 1;
    }
}
