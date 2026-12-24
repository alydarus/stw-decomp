/* 800b0b04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__19Activity_ArrowDeathFP9CharacterP9Characteri */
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
extern "C" void Character_RumbleShort(void *);
struct Activity_ArrowDeath : ImpactBase {
    Character *x10; int x14;
    Activity_ArrowDeath(Character *a, Character *b, int c);
    virtual ~Activity_ArrowDeath(); virtual void Update();
    void Start(void *, int);
};
Activity_ArrowDeath::Activity_ArrowDeath(Character *a, Character *b, int c) : ImpactBase(a, 0x43), x10(0) {
    x10 = b;
    if (b) x14 = b->uid;
    if (x10) Start(&x10->pos, c); else Start(0, c);
    if (x10->char_type == 0) Character_RumbleShort(x10);
}
