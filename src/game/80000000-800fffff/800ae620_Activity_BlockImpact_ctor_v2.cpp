/* 800ae620 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__20Activity_BlockImpactFP9CharacterPC2V4i */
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
struct Activity_BlockImpact : Mid {
    int x10;
    Activity_BlockImpact(Character *a, const V4 *b, int c);
    virtual ~Activity_BlockImpact(); virtual void Update();
    void Start(const V4 *, Character *, int, int, int);
};
Activity_BlockImpact::Activity_BlockImpact(Character *a, const V4 *b, int c) : Mid(a, 0x42) {

    x10 = 0;
    Start(b, 0, c, 0xf, 0);
}
