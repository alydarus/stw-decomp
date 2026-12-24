/* 801c9b90 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func __ct__17Actc0_FlameAttackFP9CharacterP9Character */
//CPP
#include "match/ctx.h"

#include "match/G3/act.h"
struct M { int a, b; Bits8 f; int c; M() : a(0), b(0) { f.b0 = 0; c = 0; } };
extern char *sda13_m69c0;
extern "C" int WorldSparks_Start(void *, void *, int, int, Character *, V3 *);
struct Actc0_FlameAttack : Activity {
    Character *x10; int x14; int x18, x1c, x20; float x24; char p28[4]; int x2c; M m;
    virtual void d0();
    Actc0_FlameAttack(Character *o, Character *r);
};
Actc0_FlameAttack::Actc0_FlameAttack(Character *o, Character *r) : Activity(o, 0xc0), x10(0) {
    x10 = r;
    if (r) x14 = r->uid;
    o->state30c.b1 = 1;
    x18 = -1;
    x1c = -1;
    x20 = -1;
    x2c = 0;
    loopN(o, 0x31, 2);
    ((BF *)this)->f5 = 0;
    ((BF *)this)->f6 = 0;
    x24 = 1.0f;
    V3 v;
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 0.0f;
    x20 = WorldSparks_Start(sda13_m69c0 + 0x1f8, &o->pos, 0x13, -1, o, &v);
}
