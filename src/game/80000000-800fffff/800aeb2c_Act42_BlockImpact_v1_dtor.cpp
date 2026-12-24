/* 800aeb2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__20Activity_BlockImpactFv */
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
/* vtable 0x8031C1B8, destructor 0x800b7034 */
struct Activity_8031C1B8 : Activity { virtual void Update() = 0; virtual void AnimEnded() = 0;
    virtual ~Activity_8031C1B8() { WHOLE_BYTE(owner->state30c) = 0; }
};
struct Activity_BlockImpact : Activity_8031C1B8 {    /* vtable 0x8031C168 */
    virtual void Update();    /* 0x800ae93c */
    virtual void AnimEnded();    /* 0x800ae9fc */
    virtual ~Activity_BlockImpact();
};
Activity_BlockImpact::~Activity_BlockImpact() {
    owner->flags5d0.b1 = 0;
}
