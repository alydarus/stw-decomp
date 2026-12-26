/* 80018078 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__12Act0e_MoveToFv */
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
struct Act0e_MoveTo : Activity {    /* vtable 0x803118A4 */
    virtual ~Act0e_MoveTo();    /* first: the compiler writes the class table 803118a4 with this source */
    virtual void Update();    /* 0x800183d4 */
    virtual void AnimEnded();    /* 0x800191c0 */
};
Act0e_MoveTo::~Act0e_MoveTo() {
    owner->flags236.b2 = 1;
    owner->flags233.b6 = 1;
    owner->flags234.b1 = 0;
}
