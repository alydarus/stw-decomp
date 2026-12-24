/* 80019e70 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__13Act19_CrawlToFv */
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
struct Act0e_MoveTo : Activity {    /* vtable 0x803118A4 */
    virtual ~Act0e_MoveTo();
    virtual void Update();    /* 0x800183d4 */
};
struct Act19_CrawlTo : Act0e_MoveTo {    /* vtable 0x8031187C */
    virtual ~Act19_CrawlTo();
    virtual void Update();
};
void Act19_CrawlTo::Update() {
    Act0e_MoveTo::Update();
    owner->flags236.b2 = 0;
}
