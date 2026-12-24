/* Charge_init @ 801e579c  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/boss_modules.h"

void Charge_init(Charge *charge) {
    f32 two;

    charge->group = -1;
    two = 2.0f;
    charge->x8 = charge->owner->radius;
    charge->saved_hitbox = charge->owner->anim.skeleton->hitbox_cfg[4];
    charge->owner->health.hit_count = 0;
    charge->time = 0.0f;
    charge->flags.b1 = 1;
    charge->sounded = 0;
    charge->flags.b3 = 0;
    charge->flags.b4 = 0;
    charge->flags.b5 = 1;
    charge->full = two;
    charge->gauge = two;
    charge->gauge_time = two;
    charge->delay = 1.0f;
}
