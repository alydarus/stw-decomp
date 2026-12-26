/* 800adfe8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__22Activity_DeathStandingFv */
/* Class table 8031c190: the class declares its destructor first, so the compiler writes the table with this source. */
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
struct Activity_DeathStanding : ImpactBase {    /* vtable 0x8031C190 */
    virtual ~Activity_DeathStanding();
    virtual void Update();    /* 0x800ade4c */
    virtual void AnimEnded();    /* 0x800adec8 */
};
Activity_DeathStanding::~Activity_DeathStanding() {
}
