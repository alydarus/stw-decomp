/* 8001d464 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__10Act69_KickFv */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct AnimEntry { char p0[8]; f32 length; char pc[0x25]; u8 impactFrame; };
struct Skeleton { char p0[0xc]; AnimEntry *entries[388]; };
struct Target { virtual void v0(); virtual void v1(); virtual void v2(); };
struct Act69_Kick : Activity {    /* vtable 0x80311930 */
    char p10[0x28];
    int savedHealthMode;
    Target *target;
    Bits8 x40;
    virtual void Update();    /* 0x8001d4ec */
    virtual void AnimEnded();    /* 0x8001d8c0 */
    virtual ~Act69_Kick();
};
Act69_Kick::~Act69_Kick() {
    owner->flags236.b5 = 0;
    if (!x40.b0) target->v2();
    owner->health.mode = savedHealthMode;
}
