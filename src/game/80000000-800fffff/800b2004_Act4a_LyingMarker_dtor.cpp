/* 800b2004 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__20Activity_LyingMarkerFv */
/* Class table 8031c118: the class declares its destructor first, so the compiler writes the table with this source. */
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
struct Activity_LyingMarker : Activity {    /* vtable 0x8031C118 */
    virtual ~Activity_LyingMarker();
    virtual void Update();    /* 0x800b205c */
    virtual void AnimEnded();    /* 0x800b2074 */
};
Activity_LyingMarker::~Activity_LyingMarker() {
    owner->flags234.b1 = 0;
}
