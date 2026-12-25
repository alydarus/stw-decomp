/* 8001dd08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__12Act6a_IgniteFv */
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
#include "include/sound.h"
extern "C" void FxHandle_stop(FxHandle *);
struct Act6a_Ignite : Activity {    /* vtable 0x8031191C */
    char p10[0x2c];
    FxHandle fx;
    virtual ~Act6a_Ignite();    /* first: the compiler writes the class table 8031191c with this source */
    virtual void Update();    /* 0x8001dd78 */
    virtual void AnimEnded();    /* 0x8001de78 */
};
Act6a_Ignite::~Act6a_Ignite() {
    if (fx.def) FxHandle_stop(&fx);
    owner->flags236.b5 = 0;
}
