/* 800ac4cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__19Activity_ImpactAnimFP9CharacterPvUsf */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
typedef unsigned char u8;
typedef unsigned short u16;
struct ImpactBase : Activity {
    ImpactBase(Character *a) : Activity(a, 0x3d) { a->state30c.b0 = 1; a->flags308.b2 = 0; }
     virtual void Update();
};
struct Activity_ImpactAnim : ImpactBase {
    char p10[0x30 - 0x10];
    int x30;
    Activity_ImpactAnim(Character *a, void *b, u16 c, float f);
     virtual void Update();
    void Start(V4 *, Character *, unsigned short, float *, int, int);
};
Activity_ImpactAnim::Activity_ImpactAnim(Character *a, void *b, u16 c, float f) : ImpactBase(a) {
    x30 = 0;
    Start((V4 *)b, 0, c, &f, 0xf, 0);
}
