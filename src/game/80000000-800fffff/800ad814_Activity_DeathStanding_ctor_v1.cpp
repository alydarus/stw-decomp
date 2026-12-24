/* 800ad814 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__22Activity_DeathStandingFP9CharacterP1Si */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
typedef unsigned char u8;
typedef unsigned short u16;
struct B1 { char p[0x14]; };
struct B2 { int y; };
struct S { char p[0x14]; B2 b2; };
struct Mid : Activity {
    Mid(Character *a) : Activity(a, 0x3f) { a->state30c.b0 = 1; a->flags308.b2 = 0; }
    virtual ~Mid(); virtual void Update();
};
struct Activity_DeathStanding : Mid {
    Activity_DeathStanding(Character *a, S *s, int c);
    virtual ~Activity_DeathStanding(); virtual void Update();
    void init(B2 *, S *, int);
};
Activity_DeathStanding::Activity_DeathStanding(Character *a, S *s, int c) : Mid(a) {
    if (s) init(&s->b2, s, c);
    else init(0, 0, c);
}
