/* 800b256c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__14Activity_GetUpFv */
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
struct Activity_GetUp : Activity {    /* vtable 0x8031C104 */
    virtual ~Activity_GetUp();    /* first: the compiler writes the class table 8031c104 with this source */
    virtual void Update();    /* 0x800b25d4 */
    virtual void AnimEnded();    /* 0x800b26f8 */
};
Activity_GetUp::~Activity_GetUp() {
    owner->flags236.b5 = 0;
    owner->flags234.b1 = 0;
}
