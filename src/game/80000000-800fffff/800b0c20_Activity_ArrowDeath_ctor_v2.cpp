/* 800b0c20 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__19Activity_ArrowDeathFP9CharacterPvi */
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
struct Activity_ArrowDeath : ImpactBase {
    int x10;
    Activity_ArrowDeath(Character *a, void *b, int c);
    virtual ~Activity_ArrowDeath(); virtual void Update();
    void Start(void *, int);
};
Activity_ArrowDeath::Activity_ArrowDeath(Character *a, void *b, int c) : ImpactBase(a, 0x43), x10(0) {
    x10 = 0;
    Start(b, c);
}
