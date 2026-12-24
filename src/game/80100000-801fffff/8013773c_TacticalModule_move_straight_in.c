/* TacticalModule_move_straight_in @ 8013773c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80137784 calls TacticalModule_join_wanted_group (formerly labelled ca), which switches to the
 * group at +0x7d and applies the weight at +0x68. GC 80138284 also picks a group
 * relative to +0xc5. GC 801377d8 uses the clamped value as the XZ step and
 * reads the owner slot at +0x445 (assigned by 800a13dc). The navigator
 * at +0x30 and owner at +0x2c are also used by 801374a0. */
#include "match/ctx.h"
#include "include/shared/character.h"


typedef struct {
    char p0[0xc5];
    u8 octant;
} Navigator;

typedef struct {
    char p0[0x2c];
    Character *owner;
    Navigator *navigator;
    char p34[8];
    void *body;
    char p40[0x68 - 0x40];
    f32 weight;
    char p6c[4];
    f32 maxWeight;
    char p74[8];
    u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1;
    u8 wantedGroup;
} TacticalModule;

extern void TacticalModule_join_wanted_group(TacticalModule *);
extern void TacticalModule_close_in(TacticalModule *, f32);

void TacticalModule_move_straight_in(TacticalModule *module)
{
    f32 step;

    if (!module->b02) module->b02 = 1;
    if (module->body) {
        module->wantedGroup = module->navigator->octant;
        TacticalModule_join_wanted_group(module);
    }
    step = module->weight;
    if (step > module->maxWeight) step = module->maxWeight;
    if (step <= 0.1f) step = 1.5f;
    module->owner->health.slot = 1;
    TacticalModule_close_in(module, step);
}
