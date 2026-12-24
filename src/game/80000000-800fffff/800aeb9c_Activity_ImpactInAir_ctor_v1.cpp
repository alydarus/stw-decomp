/* 800aeb9c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__20Activity_ImpactInAirFP9CharacterP9CharacterPC2V4iii; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* character_generated.h gives uid at +6 and position at +0x14. GC 800aec94..98 passes the position and attacker to 800aedc0. Activity fields follow gc_types.h. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
typedef unsigned char u8;
typedef unsigned short u16;
struct ImpactBase : Activity {
    ImpactBase(Character *a) : Activity(a, 0x3e) { a->state30c.b0 = 1; a->flags308.b2 = 0; }
    virtual ~ImpactBase(); virtual void Update();
};
struct Activity_ImpactInAir : ImpactBase {
    char p10[8]; Character *attacker; int attacker_uid; char p20[0x29 - 0x20]; u8 c0:1, c1:1; char p2a[2]; int x2c, x30; u8 d0:1, d1:1; int x38;
    Activity_ImpactInAir(Character *a, Character *b, const V4 *c, int d, int e, int f);
    virtual ~Activity_ImpactInAir(); virtual void Update();
    void Start(const V4 *, Character *, const V4 *, int, int, int);
};
Activity_ImpactInAir::Activity_ImpactInAir(Character *a, Character *b, const V4 *c, int d, int e, int f) : ImpactBase(a) {
    attacker = 0;
    x2c = 0;
    x30 = 0;
    d0 = 0;
    x38 = 0;
    attacker = b;
    if (b) attacker_uid = b->uid;
    c0 = 0;
    if (attacker) Start(&attacker->pos, b, c, d, e, f); else Start(0, b, c, d, e, f);
}
