/* 800b1d94 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__22Activity_ArrowOnGroundFv */
/* Class table 8031c12c: the class declares its destructor first, so the compiler writes the table with this source. */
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
/* vtable 0x8031C1B8, destructor 0x800b7034 */
struct ImpactBase : Activity { virtual void Update() = 0; virtual void AnimEnded() = 0;
    virtual ~ImpactBase() { WHOLE_BYTE(owner->state30c) = 0; }
};
struct Activity_ArrowOnGround : ImpactBase {    /* vtable 0x8031C12C */
    virtual ~Activity_ArrowOnGround();
    virtual void Update();    /* 0x800b1794 */
    virtual void AnimEnded();    /* 0x800b195c */
};
Activity_ArrowOnGround::~Activity_ArrowOnGround() {
    owner->flags234.b1 = 0;
}
