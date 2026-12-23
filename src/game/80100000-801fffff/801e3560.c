/* 801e3560 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801e3560; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* The answer to the power of the target: when it starts (rage_mode, or its meter is blocked by 801edfd4) one draw against
   chance decides whether this character will do something about it (b1); b2 then says that the player is within 5.
   dist2 is squared (80144b90). incoming is raised by 80040aac. */
#include "match/ctx.h"
#include "match/boss_modules.h"

typedef struct { float now; float step; char p8[8]; } DT;
extern DT D_80360434;
extern char D_803c76ec[];
extern char sda_m6630;
extern u8 Rage_is_active(PowerState *);
extern void fn_801b88b0(void *, int, AIChar *, u8 *);
extern float Rng_float(char *);
extern void fn_801e37b8(PowerTask *);
void fn_801e3560(PowerTask *task) {
    task->target = task->owner->combat_mgr->navigator->target;
    if (!task->target) return;
    if (Rage_is_active(task->owner->power)) {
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
            fn_801b88b0(D_803c76ec, 0, task->owner, &tmp);
            return;
        }
        if (task->target->power->rage_mode || task->target->power->filling_blocked) {
            if (!task->flags.b6) {
                task->flags.b6 = 1;
                if (Rng_float(&sda_m6630) < task->chance) {
                    task->flags.b1 = 1;
                    task->timer = 0.0f;
                    fn_801e37b8(task);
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
