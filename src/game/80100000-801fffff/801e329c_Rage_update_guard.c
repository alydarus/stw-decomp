/* Rage_update_guard @ 801e329c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Whether the power of the task's owner can be used, and its guard: when the use is wanted (flags.b3) and possible (b4),
   801edb4c raises the guard and the melee module of the owner is set going; while the guard is up the time is counted to
   guard_limit, then the guard is dropped (b0) and a new limit drawn. 0x5 is the id of the melee module (80141be4).
   Evidence: both blocks read the manager into a local and test MeleeOf(task->owner->combat_mgr) (two different address
   expressions, so the DOL loads mod_melee twice); passing the same local twice merges the loads (5 OP).
   801edb2c reads the bar at +0x1a; 801edb50 sets +0x1d, and 801ee238 reads the float at +0x38. */
#include "match/ctx.h"
#include "match/boss_modules.h"
#include "match/melee_module.h"

typedef struct FrameTime { f32 a, dt; char p8[8]; } FrameTime;

extern FrameTime D_80360434;
u8 PowerState_is_power_ready(PowerState *p);
u8 PowerState_is_lightning_active(PowerState *p);
void PowerState_start_guard(PowerState *p);
void MeleeModule_choose_state(MeleeModule *m);
void Rage_roll_limit(PowerTask *task);

static inline MeleeModule *MeleeOf(CombatManager *manager)
{
    CombatModule *m = manager->modules[5];
    if (m) {
        u8 b = 0;
        if (m->module_index == 5 || m->alt_id == 5) b = 1;
        if (b) return (MeleeModule *)m;
    }
    return 0;
}

void Rage_update_guard(PowerTask *task)
{
    task->flags.b4 = PowerState_is_power_ready(task->owner->power);
    if (task->owner->state30c.b0 || task->owner->state30c.b2 || PowerState_is_lightning_active(task->owner->power))
        task->flags.b3 = 0;
    else if (task->owner->state30c.b1 && !task->owner->state30c.b3)
        task->flags.b3 = 0;
    if (task->flags.b3) {
        if (task->flags.b4) {
            CombatManager *manager;
            PowerState_start_guard(task->owner->power);
            manager = task->owner->combat_mgr;
            if (MeleeOf(task->owner->combat_mgr)) {
                MeleeModule *m = MeleeOf(manager);
                m->flags64.b7 = 1;
                if (m->state != 1) MeleeModule_choose_state(m);
            }
        }
    } else {
        if (task->flags.b0) task->owner->power->guard = 0;
        if (!task->owner->power->guard) {
            CombatManager *manager = task->owner->combat_mgr;
            if (MeleeOf(task->owner->combat_mgr)) {
                MeleeModule *m = MeleeOf(manager);
                if (m->flags64.b7) m->flags64.b7 = 0;
                if (m->state <= 1) MeleeModule_choose_state(m);
            }
        }
    }
    if (task->owner->power->guard) {
        if (!task->flags.b0) {
            task->guard_time = task->guard_time + D_80360434.dt;
            if (task->guard_time > task->guard_limit) {
                task->flags.b0 = 1;
                Rage_roll_limit(task);
            }
        }
    } else {
        task->guard_time = 0.0f;
        task->flags.b0 = 0;
    }
}
