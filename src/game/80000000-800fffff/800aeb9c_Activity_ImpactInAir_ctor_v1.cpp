/* 800aeb9c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__20Activity_ImpactInAirFP2OwP1Eiiii; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* character_generated.h gives uid at +6 and position at +0x14. GC 800aec94..98 passes the position and attacker to 800aedc0. Activity fields follow gc_types.h. */
//CPP
#include "match/ctx.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
typedef unsigned char u8;
typedef unsigned short u16;
struct Ow { char p[0x308]; u8 d0:1, d1:1, d2:1, d3:1, d4:1, d5:1, d6:1, d7:1; char q[3]; u8 c0:1, c1:1, c2:1, c3:1, c4:1, c5:1, c6:1, c7:1; };
struct Base_80311958 {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Ow *owner;
    int id;
    virtual ~Base_80311958(); virtual void v0();
    Base_80311958(Ow *a) : f2(0), f3(0), f4(1), f5(0), f11(0), owner(a), id(0x3e) {}
};
struct Mid : Base_80311958 {
    Mid(Ow *a) : Base_80311958(a) { a->c0 = 1; a->d2 = 0; }
    virtual ~Mid(); virtual void v0();
};
struct E { char p[6]; u16 uid; char q[0xc]; float pos[4]; };
struct Activity_ImpactInAir : Mid {
    char p10[8]; E *attacker; int attacker_uid; char p20[0x29 - 0x20]; u8 c0:1, c1:1; char p2a[2]; int x2c, x30; u8 d0:1, d1:1; int x38;
    Activity_ImpactInAir(Ow *a, E *b, int c, int d, int e, int f);
    virtual ~Activity_ImpactInAir(); virtual void v0();
    void init(void *, E *, int, int, int, int);
};
Activity_ImpactInAir::Activity_ImpactInAir(Ow *a, E *b, int c, int d, int e, int f) : Mid(a) {
    attacker = 0;
    x2c = 0;
    x30 = 0;
    d0 = 0;
    x38 = 0;
    attacker = b;
    if (b) attacker_uid = b->uid;
    c0 = 0;
    if (attacker) init(attacker->pos, b, c, d, e, f); else init(0, b, c, d, e, f);
}
