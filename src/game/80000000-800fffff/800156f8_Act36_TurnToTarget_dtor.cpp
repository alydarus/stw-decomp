/* 800156f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__18Act36_TurnToTargetFv */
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
struct Act36_TurnToTarget : Activity {    /* vtable 0x80311718 */
    virtual void Update();    /* 0x800153f0 */
    virtual void AnimEnded();    /* 0x8001560c */
    virtual ~Act36_TurnToTarget();
};
Act36_TurnToTarget::~Act36_TurnToTarget() {
    owner->flags236.b5 = 0;
    owner->flags5d0.b1 = 0;
}
