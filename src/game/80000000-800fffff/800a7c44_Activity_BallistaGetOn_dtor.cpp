/* 800a7c44 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__22Activity_BallistaGetOnFv */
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
struct Activity_BallistaGetOn : Activity {    /* vtable 0x8031BB6C */
    virtual void Update();    /* 0x800a7cd0 */
    virtual void AnimEnded();    /* 0x800a7cd4 */
    virtual ~Activity_BallistaGetOn();
};
Activity_BallistaGetOn::~Activity_BallistaGetOn() {
    owner->flags236.b2 = 1;
    owner->flags236.b5 = 0;
    owner->flags236.b6 = 0;
    owner->flags5d1.b2 = 0;
}
