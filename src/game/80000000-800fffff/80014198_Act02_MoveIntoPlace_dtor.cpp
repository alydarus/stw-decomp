/* 80014198 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__19Act02_MoveIntoPlaceFv */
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
struct Act02_MoveIntoPlace : Activity {    /* vtable 0x8031177C */
    virtual void Update();    /* 0x800140b4 */
    virtual void AnimEnded();    /* 0x8001415c */
    virtual ~Act02_MoveIntoPlace();
};
Act02_MoveIntoPlace::~Act02_MoveIntoPlace() {
    owner->flags236.b5 = 0;
    owner->flags233.b6 = 1;
    owner->flags236.b6 = 0;
}
