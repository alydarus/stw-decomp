/* 800a7c44 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__22Activity_BallistaGetOnFv */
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
struct Activity_BallistaGetOn : Activity {    /* vtable 0x8031BB6C */
    virtual ~Activity_BallistaGetOn();    /* first: the compiler writes the class table 8031bb6c with this source */
    virtual void Update();    /* 0x800a7cd0 */
    virtual void AnimEnded();    /* 0x800a7cd4 */
};
Activity_BallistaGetOn::~Activity_BallistaGetOn() {
    owner->flags236.b2 = 1;
    owner->flags236.b5 = 0;
    owner->flags236.b6 = 0;
    owner->flags5d1.b2 = 0;
}
