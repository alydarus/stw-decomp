/* 800aeb2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__20Activity_BlockImpactFv */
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
struct Activity_BlockImpact : ImpactBase {    /* vtable 0x8031C168 */
    virtual ~Activity_BlockImpact();    /* first: the compiler writes the class table 8031c168 with this source */
    virtual void Update();    /* 0x800ae93c */
    virtual void AnimEnded();    /* 0x800ae9fc */
};
Activity_BlockImpact::~Activity_BlockImpact() {
    owner->flags5d0.b1 = 0;
}
