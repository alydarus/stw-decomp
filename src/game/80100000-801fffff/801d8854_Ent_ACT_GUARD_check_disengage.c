/* 801d8854 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_GUARD_check_disengage; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801d8698 passes the navigator target, and 801d8994 passes owner +0x2d8
 * to WalkTo::Step (800ed4c0, action and state). GC 801d88e0 counts down +0x60
 * using the same frame delta. GC 801d88a8 calls fn_80206100 (80206100).
 * GC 801d8670..84 selects target tracking (801d8698) when +0x54 is set,
 * otherwise the walk update (801d88e0). GC 801d88a4 switches back to walking. */
#include "match/ctx.h"

typedef struct WalkTo {
    int action;
    int state;
} WalkTo;

typedef struct Character {
    char p0[0x2d8];
    WalkTo walker;
} Character;

typedef struct Order {
    char p0[0x20];
    Character *owner;
    char p24[0x54 - 0x24];
    u8 track_target;
    char p55[0x5c - 0x55];
    f32 timer, delay;
} Order;

extern f32 D_80360434[];
extern s32 D_80479650;
extern f32 Rng_float(s32 *);

void Ent_ACT_GUARD_check_disengage(Order *order, void *target)
{
    if (!target) {
        order->timer -= D_80360434[1];
        if (order->timer <= 0.0f) {
            Character *owner;
            order->track_target = 0;
            order->delay = 1.0f + Rng_float(&D_80479650);
            owner = order->owner;
            owner->walker.action = 211;
            owner->walker.state = 0;
        }
    }
}
