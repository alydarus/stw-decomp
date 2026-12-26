/* 80014198 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__19Act02_MoveIntoPlaceFv */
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
struct Act02_MoveIntoPlace : Activity {    /* vtable 0x8031177C */
    virtual ~Act02_MoveIntoPlace();    /* first: the compiler writes the class table 8031177c with this source */
    virtual void Update();    /* 0x800140b4 */
    virtual void AnimEnded();    /* 0x8001415c */
};
Act02_MoveIntoPlace::~Act02_MoveIntoPlace() {
    owner->flags236.b5 = 0;
    owner->flags233.b6 = 1;
    owner->flags236.b6 = 0;
}
