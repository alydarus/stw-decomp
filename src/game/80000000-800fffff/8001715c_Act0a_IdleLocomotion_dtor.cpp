/* 8001715c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__20Act0a_IdleLocomotionFv */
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
struct Act0a_IdleLocomotion : Activity {    /* vtable 0x803118CC */
    virtual void Update();    /* 0x80017034 */
    virtual void AnimEnded();    /* 0x80017038 */
    virtual ~Act0a_IdleLocomotion();
};
Act0a_IdleLocomotion::~Act0a_IdleLocomotion() {
    owner->flags308.b1 = 0;
    owner->flags236.b5 = 0;
}
