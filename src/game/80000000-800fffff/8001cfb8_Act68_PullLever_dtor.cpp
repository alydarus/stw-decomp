/* 8001cfb8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__15Act68_PullLeverFv */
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
struct Act68_PullLever : Activity {    /* vtable 0x80311944 */
    char p10[0x28];
    int savedHealthMode;
    Target *target;
    char p40[2];
    u8 x42;
    virtual void Update();    /* 0x8001c8e4 */
    virtual void AnimEnded();    /* 0x8001cecc */
    virtual ~Act68_PullLever();
};
Act68_PullLever::~Act68_PullLever() {
    owner->flags236.b6 = 0;
    owner->flags236.b5 = 0;
    if (!x42) {
        target->v2();
        owner->flags23a.b5 = 0;
    }
    owner->health.mode = savedHealthMode;
}
