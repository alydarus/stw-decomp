/* 801e3560 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Rage_react_to_target_power; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* The answer to the power of the target: when it starts (power_active, or its meter is blocked by 801edfd4) one draw against
   chance decides whether this character will do something about it (b1); b2 then says that the player is within 5.
   dist2 is squared (80144b90). incoming is raised by 80040aac. */
#include "match/ctx.h"
#include "match/boss_modules.h"

typedef struct { float now; float step; char p8[8]; } DT;
extern DT D_80360434;
extern char D_803c76ec[];
extern char sda_m6630;
extern u8 PowerState_is_lightning_active(PowerState *);
extern void Arrows_FarthestDistanceSq(void *, void *, Character *, u8 *);
extern float Rng_float(char *);
extern void Rage_roll_value(PowerTask *);
void Rage_react_to_target_power(PowerTask *task) {
    task->target = task->owner->combat_mgr->navigator->target;
    if (!task->target) return;
    if (PowerState_is_lightning_active(task->owner->power)) {
        task->timer = 0.0f;
        task->flags.b1 = 0;
        task->flags.b2 = 0;
        task->flags.b5 = 0;
        task->flags.b6 = 0;
        return;
    }
    if (task->target->power) {
        u8 tmp;
        task->flags.b5 = 0;
        tmp = 0;
        if (task->owner->incoming) {
            Arrows_FarthestDistanceSq(D_803c76ec, 0, task->owner, &tmp);
            return;
        }
        if (task->target->power->power_active || task->target->power->filling_blocked) {
            if (!task->flags.b6) {
                task->flags.b6 = 1;
                if (Rng_float(&sda_m6630) < task->chance) {
                    task->flags.b1 = 1;
                    task->timer = 0.0f;
                    Rage_roll_value(task);
                }
            }
            if (task->flags.b1) task->flags.b2 = task->owner->health.dist_sq < 25.0f;
        } else {
            task->timer = task->timer - D_80360434.step;
            if (task->timer <= 0.0f) {
                task->timer = 0.0f;
                task->flags.b1 = 0;
                task->flags.b2 = 0;
                task->flags.b6 = 0;
            }
        }
    } else {
        task->timer = 0.0f;
        task->flags.b1 = 0;
        task->flags.b2 = 0;
        task->flags.b5 = 0;
        task->flags.b6 = 0;
    }
}
