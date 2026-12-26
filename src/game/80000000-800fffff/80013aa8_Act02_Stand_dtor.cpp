/* 80013aa8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__11Act02_StandFv */
/* Class table 803117a4: the class declares its destructor first, so the compiler writes the table with this source. */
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
struct Act02_Stand : Activity {    /* vtable 0x803117A4 */
    virtual ~Act02_Stand();
    virtual void Update();    /* 0x800139d0 */
    virtual void AnimEnded();    /* 0x80013a44 */
};
Act02_Stand::~Act02_Stand() {
    owner->flags236.b5 = 0;
    owner->flags233.b6 = 1;
}
