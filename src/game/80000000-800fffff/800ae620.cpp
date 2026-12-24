/* 800ae620 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP2OwPvi */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
typedef unsigned char u8;
typedef unsigned short u16;
struct Mid : Activity {
    Mid(Character *a, int n) : Activity(a, n) { a->state30c.b0 = 1; a->flags308.b2 = 0; }
    virtual ~Mid(); virtual void Update();
};
struct D_8031c168 : Mid {
    int x10;
    D_8031c168(Character *a, void *b, int c);
    virtual ~D_8031c168(); virtual void Update();
    void init(void *, int, int, int, int);
};
D_8031c168::D_8031c168(Character *a, void *b, int c) : Mid(a, 0x42) {

    x10 = 0;
    init(b, 0, c, 0xf, 0);
}
