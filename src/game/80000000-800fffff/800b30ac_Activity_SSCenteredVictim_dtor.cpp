/* 800b30ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__25Activity_SSCenteredVictimFv */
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
struct Activity_SSCenteredVictim : Activity {    /* vtable 0x8031C0F0 */
    virtual void Update();    /* 0x800b2c10 */
    virtual void AnimEnded();    /* 0x800b2e64 */
    virtual ~Activity_SSCenteredVictim();
};
Activity_SSCenteredVictim::~Activity_SSCenteredVictim() {
    owner->flags233.b7 = 0;
    owner->flags234.b0 = 0;
    owner->flags233.b6 = 1;
    owner->flags5d0.b3 = 0;
    owner->flags234.b1 = 0;
    owner->flags236.b5 = 0;
    if (!owner->flags233.b1) owner->flags236.b0 = 0;
}
