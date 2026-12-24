/* 800b2004 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__20Activity_LyingMarkerFv */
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
struct Activity_LyingMarker : Activity {    /* vtable 0x8031C118 */
    virtual void Update();    /* 0x800b205c */
    virtual void AnimEnded();    /* 0x800b2074 */
    virtual ~Activity_LyingMarker();
};
Activity_LyingMarker::~Activity_LyingMarker() {
    owner->flags234.b1 = 0;
}
