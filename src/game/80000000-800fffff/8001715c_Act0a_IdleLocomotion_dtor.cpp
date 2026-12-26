/* 8001715c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__20Act0a_IdleLocomotionFv */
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
struct Act0a_IdleLocomotion : Activity {    /* vtable 0x803118CC */
    virtual ~Act0a_IdleLocomotion();    /* first: the compiler writes the class table 803118cc with this source */
    virtual void Update();    /* 0x80017034 */
    virtual void AnimEnded();    /* 0x80017038 */
};
Act0a_IdleLocomotion::~Act0a_IdleLocomotion() {
    owner->flags308.b1 = 0;
    owner->flags236.b5 = 0;
}
