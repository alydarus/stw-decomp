/* 800ac37c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__19Activity_ImpactAnimFP9CharacterP9CharacterUsfii */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
typedef unsigned char u8;
typedef unsigned short u16;
struct ImpactBase : Activity {
    ImpactBase(Character *a, int n) : Activity(a, n) { a->state30c.b0 = 1; a->flags308.b2 = 0; }
    virtual ~ImpactBase(); virtual void Update();
};
struct Activity_ImpactAnim : ImpactBase {
    char p10[0x20]; int x30;
    Activity_ImpactAnim(Character *a, Character *b, unsigned short c, float f, int d, int e);
    virtual ~Activity_ImpactAnim(); virtual void Update();
    void Start(V4 *, Character *, unsigned short, float *, int, int);
};
Activity_ImpactAnim::Activity_ImpactAnim(Character *a, Character *b, unsigned short c, float f, int d, int e) : ImpactBase(a, 0x3d) {
    x30 = 0;
    if (b) {
        V4 v;
        if (b->flags5d1.b3) v = b->blast_pos;
        else v = b->pos;
        Start(&v, b, c, &f, d, e);
    } else {
        Start(0, 0, c, &f, d, e);
    }
}
