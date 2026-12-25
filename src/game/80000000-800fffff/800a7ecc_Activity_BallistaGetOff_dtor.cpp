/* 800a7ecc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__23Activity_BallistaGetOffFv */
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
struct Activity_BallistaGetOff : Activity {    /* vtable 0x8031BB58 */
    virtual ~Activity_BallistaGetOff();    /* first: the compiler writes the class table 8031bb58 with this source */
    virtual void Update();    /* 0x800a7f48 */
    virtual void AnimEnded();    /* 0x800a7f4c */
};
Activity_BallistaGetOff::~Activity_BallistaGetOff() {
    owner->flags236.b2 = 1;
    owner->flags236.b5 = 0;
    owner->flags236.b6 = 0;
}
