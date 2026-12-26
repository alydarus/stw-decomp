/* 80017db0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__15Act05_SteerBaseFv */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/anim_clip.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct Skeleton { char p0[0xc]; AnimClip *anim_data[388]; };
struct Act05_SteerBase : Activity {    /* vtable 0x803118B8 */
    virtual ~Act05_SteerBase();    /* first: the compiler writes the class table 803118b8 with this source */
    virtual void Update();    /* 0x80017ab8 */
    virtual void AnimEnded();    /* 0x80017754 */
};
Act05_SteerBase::~Act05_SteerBase() {
    byte().hi.b2 = 1;
    byte().hi.b1 = 1;
    owner->flags236.b5 = 0;
    owner->flags233.b6 = 1;
}
