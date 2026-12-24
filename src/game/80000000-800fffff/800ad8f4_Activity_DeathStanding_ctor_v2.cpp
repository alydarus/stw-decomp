/* 800ad8f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__22Activity_DeathStandingFP9CharacterPC2V4PCi */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
typedef unsigned char u8;
typedef unsigned short u16;
struct ImpactBase : Activity {
    ImpactBase(Character *a) : Activity(a, 0x3f) { a->state30c.b0 = 1; a->flags308.b2 = 0; }
     virtual void Update();
};
struct Activity_DeathStanding : ImpactBase {
    Activity_DeathStanding(Character *a, const V4 *b, const int *c);
     virtual void Update();
    void Start(const V4 *, Character *, const int *);
};
Activity_DeathStanding::Activity_DeathStanding(Character *a, const V4 *b, const int *c) : ImpactBase(a) {
    Start(b, 0, c);
}
