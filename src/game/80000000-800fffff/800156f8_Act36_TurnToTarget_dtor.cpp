/* 800156f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__18Act36_TurnToTargetFv */
/* Class table 80311718: the class declares its destructor first, so the compiler writes the table with this source. */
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
struct Act36_TurnToTarget : Activity {    /* vtable 0x80311718 */
    virtual ~Act36_TurnToTarget();
    virtual void Update();    /* 0x800153f0 */
    virtual void AnimEnded();    /* 0x8001560c */
};
Act36_TurnToTarget::~Act36_TurnToTarget() {
    owner->flags236.b5 = 0;
    owner->flags5d0.b1 = 0;
}
