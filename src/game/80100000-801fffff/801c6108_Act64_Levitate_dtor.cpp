/* 801c6108 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__14Act64_LevitateFv */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
struct World { char p0[0x218]; char effects[4]; };
extern World *sda13_m69c0;
extern "C" void PriestessSteams_Stop(void *effects, int *effect);    /* ends an effect */
struct HoverBase : Activity { virtual void Update() = 0; virtual void AnimEnded() = 0;    /* vtable 0x8032FF64 */
    char p10[0x14];
    int effect;    /* number of its effect, or -1 */
    virtual ~HoverBase() {    /* 0x801c4bfc */
        if (effect != -1) PriestessSteams_Stop(sda13_m69c0->effects, &effect);
    }
};
struct Act64_Levitate : HoverBase {    /* vtable 0x8032FF3C */
    virtual ~Act64_Levitate();    /* first: the compiler writes the class table 8032ff3c with this source */
    virtual void Update();    /* 0x801c64e0 */
    virtual void AnimEnded();    /* 0x801c6e94 */
};
Act64_Levitate::~Act64_Levitate() {
    owner->flags233.b6 = 1;
}
