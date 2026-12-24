/* 801c7398 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__16Act65_PowerDrainFv */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
struct Character;
struct World_m69c0 { char p0[0x218]; int effects; };
extern World_m69c0 *sda_m69c0;
extern "C" void PriestessSteams_Stop(int *pool, int *handle);
/* vtable 0x8032FF64, destructor 0x801c4bfc */
struct Activity_8032FF64 : Activity { virtual void Update() = 0; virtual void AnimEnded() = 0;
    char p10[0x14];
    int effect;    /* handle, -1 = none */
    virtual ~Activity_8032FF64() {
        if (effect != -1) PriestessSteams_Stop(&sda_m69c0->effects, &effect);
    }
};
struct Act65_PowerDrain : Activity_8032FF64 {    /* vtable 0x8032FF28 */
    virtual void Update();    /* 0x801c740c */
    virtual void AnimEnded();    /* 0x801c7694 */
    virtual ~Act65_PowerDrain();
};
Act65_PowerDrain::~Act65_PowerDrain() {
}
