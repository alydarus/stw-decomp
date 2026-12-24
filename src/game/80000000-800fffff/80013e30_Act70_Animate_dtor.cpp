/* 80013e30 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__13Act70_AnimateFv */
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
struct Act70_Animate : Activity {    /* vtable 0x80311790 */
    virtual void Update();    /* 0x80013d8c */
    virtual void AnimEnded();    /* 0x80013e04 */
    virtual ~Act70_Animate();
};
Act70_Animate::~Act70_Animate() {
    owner->flags236.b5 = 0;
    owner->flags236.b6 = 0;
    owner->flags234.b0 = 0;
}
