/* 8001dd08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__12Act6a_IgniteFv */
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
struct FxHandle;
extern "C" void FxHandle_stop(FxHandle *);
struct FxHandle { int x0; void *effect; };
struct Act6a_Ignite : Activity {    /* vtable 0x8031191C */
    char p10[0x2c];
    FxHandle fx;
    virtual void Update();    /* 0x8001dd78 */
    virtual void AnimEnded();    /* 0x8001de78 */
    virtual ~Act6a_Ignite();
};
Act6a_Ignite::~Act6a_Ignite() {
    if (fx.effect) FxHandle_stop(&fx);
    owner->flags236.b5 = 0;
}
