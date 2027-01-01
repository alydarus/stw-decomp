/* 8025e158 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresSpecialModule_update; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"
#include "match/ares.h"
#include "match/message_ring.h"
#include "match/message_types.h"
#include "include/activity_ids.h"

/* Ares' own module: each frame it decides whether one of his powers is due and asks for control with its priority; 8025d640 then starts what
   the step says. In between he fights like others. Powers: clones, a trail of fire, waking the dead, a leap, and throwing the target at a part of the arena.
   They come when the time of the phase is up or 600 damage have been taken, and only while the target is more than 10 m away; at 5 m and below
   3/4 of his health he throws or leaps instead. When all ten message slots are taken the original writes through a null
   pointer (as in 8025f43c); kept as it is. The class is in match/ares.h. */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned int u32;
/* shared header string table; the linker kept only its strings, which open this file's pool at 0x8030cb48
   (the table that survived: 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *motionNameFormat = "%s_m%d";    /* 0x8030ccba, the next string of the pool */
/* AresSpecialModule::step. The powers are started by 8025d640 from the steps WANT_.. , IN_TROUBLE and JUMP_AT_ROLL */
enum {
    STEP_NEW_PHASE = 0,
    STEP_WAIT = 1,
    STEP_CHOOSE = 2,
    STEP_WANT_CLONES = 3,
    STEP_WANT_FIRE_TRAIL = 4,
    STEP_WANT_DEAD = 5,
    STEP_IN_TROUBLE = 6,            /* throws the target, or leaps (8025d640) */
    STEP_JUMP_AT_ROLL = 7,
    STEP_CLONES = 8,
    STEP_DEAD = 9,
    STEP_CLONES_FIGHT = 10,         /* meant to keep back while others fight, as 12; but 8 ends the keeping back, so it goes on to WAIT at once */
    STEP_DEAD_RISE = 11,
    STEP_DEAD_FIGHT = 12,           /* he keeps back while the dead fight */
    STEP_POWER_JUMP = 13,
    STEP_THROW = 14,
    STEP_THROWN = 15,
    STEP_FIRE_TRAIL = 16,
    STEP_FIRE_TRAIL_END = 17,
    STEP_NOTHING = 18
};
enum { PRIORITY_KEEP_BACK = 29, PRIORITY_ACT = 75 };
enum { MUCH_DAMAGE = 600 };
/* functions of this file on the shared ActivityData */
struct ActivityDataFns : ActivityData {
    void Release() {
        flags.half.f1 = 1;
        flags.half.f4 = 1;
        flags.half.f11 = 1;
    }
    u8 IsOver() const {
        u8 over = 1;
        if (!flags.half.f2) {
            if (!flags.half.f1) over = 0;
        }
        return over;
    }
};
/* functions of this file on the shared Health */
struct Fighter : Health {
    u8 IsTotallyMullered() const { return muller_count_c > stats->totally_mullered_block_count; }
    u8 IsMullered() const {
        if (muller_count_a >= stats->mullered_block_count || muller_count_b >= stats->totally_mullered_block_count) return 1;
        return 0;
    }
};
/* the camera, as an entity of its own */
class Camera {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42();
    virtual void Restart(int);
};
struct CameraOwner { char p0[0x5c]; Camera *camera; };
extern "C" {
extern CameraOwner D_803a871c;
extern float D_80360434[];              /* [0]: the time of the game */
extern Ares *sda_m62a8;                 /* Ares and his fighters */
float sda_m7b68 = 1e+02f;               /* 10 m, squared: farther away he uses his powers */
extern u8 sda13_m627a;
extern void *sda_m69c0;
void EffectsManager_StartSkeletalGibs_b(void *, Character *);
void Activities_StartSpawnClones(ActivityData *, int);
void Character_TakeSimpleDamage(Character *, int, Character *);
u8 AresSpecialModule_check_interrupts(AresSpecialModule *);
void Ent_ARES_FIREBALL_Explode(AresFireball *);
float AresSpecialModule_get_phase_time(AresSpecialModule *);
float AresSpecialModule_get_wait_time(AresSpecialModule *);
void AresSpecialModule_choose_attack(AresSpecialModule *);
void Activities_StartFireTrailEnd(ActivityData *);
void Tactics_ResetMullerCounts(Health *);
void AresSpecialModule_post_hold(AresSpecialModule *);
float fabsf_ptr(float *);
void AresSpecialModule_update(AresSpecialModule *module);
}
/* his positional module may look for a melee turn again (8025dee4 has told it to keep back) */
static inline void StopHoldingBack(AresSpecialModule *module) {
    if (module->holds) {
        MsgSlot *message = CombatManager_Post(module->manager, MSG_ORDER);
        message->arg.value = 0;
        message->arg2.kind = 1;
        message->flag = 1;
        module->holds = 0;
    }
}
/* the entries of the list of his fighters; CountAlive leaves out the dead (hp 0, or flags23a.b1 from 8004669c) */
static inline int CountFighters() {
    int n = 0;
    int i;
    for (i = 0; i < 50; i++) if (sda_m62a8->fighter[i]) n++;
    return n;
}
static inline int CountAlive() {
    int n = 0;
    int i;
    for (i = 0; i < 50; i++) {
        if (sda_m62a8->fighter[i] && !sda_m62a8->fighter[i]->flags23a.b1 && sda_m62a8->fighter[i]->health.hp != 0) n++;
    }
    return n;
}
/* has he taken too many hits in a row, or 600 damage since the last step, with the target within 4 m? */
static inline u8 IsInTrouble(AresSpecialModule *module) {
    Character *self = module->host;
    u8 trouble = ((const Fighter &)self->health).IsTotallyMullered();
    if (!trouble) trouble = ((const Fighter &)self->health).IsMullered();
    if (!trouble) trouble = self->health.hp < module->saved_hp - MUCH_DAMAGE;
    if (trouble) trouble = self->health.dist_sq < 16.0f;
    return trouble;
}
/* the target rolls within 4 m, and he himself is free: jump at it */
static inline u8 MayJumpAtRoll(AresSpecialModule *module) {
    u8 free;
    u8 step;
    step = 0;
    free = 0;
    if (module->target->state30c.b2 && ((const ActivityDataFns &)module->manager->owner->activity.data).IsOver()) free = 1;
    if (free && module->host->health.dist_sq < 16.0f) step = 1;
    return step;
}
static inline void KeepBack(AresSpecialModule *module) {
    module->step = STEP_WAIT;
    Tactics_ResetMullerCounts(&module->host->health);
    AresSpecialModule_post_hold(module);
}
void AresSpecialModule_update(AresSpecialModule *module) {
    /* turned to stone (800b5460): 1 s later the leader bursts and goes on to spawn clones, a clone dies */
    if (module->host->flags23a.b6) {
        if (module->flags.b6) {
            if (module->until < D_80360434[0]) {
                module->flags.b6 = 0;
                if (module->flags.b0) {
                    EffectsManager_StartSkeletalGibs_b(sda_m69c0, module->host);
                    ((ActivityDataFns &)module->host->activity.data).Release();
                    Activities_StartSpawnClones(&module->host->activity.data, 0);
                } else {
                    Character_TakeSimpleDamage(module->host, module->host->health.hp, module->target);
                }
            }
        } else {
            module->flags.b6 = 1;
            module->until = 1.0f + D_80360434[0];
        }
    }
    /* 8025f43c may set STEP_IN_TROUBLE or STEP_JUMP_AT_ROLL */
    if (module->flags.b0) {
        if (AresSpecialModule_check_interrupts(module)) return;
    } else if (module->target == 0) {
        module->priority = 0;
        return;
    }
    /* a fireball that is left over from an attack that was broken off */
    {
        int step = module->step;
        if (step != STEP_WANT_FIRE_TRAIL && step != STEP_FIRE_TRAIL && step != STEP_FIRE_TRAIL_END) {
            AresFireball *fireball = sda_m62a8->fireball;
            if (!fireball->stopped && fireball->active) Ent_ARES_FIREBALL_Explode(fireball);
        }
    }
    switch (module->step) {
    case STEP_NOTHING:
        return;
    case STEP_NEW_PHASE:
        module->time = AresSpecialModule_get_phase_time(module);
        module->step = STEP_WAIT;
    case STEP_WAIT:
        module->priority = 0;
        if (module->saved_hp - MUCH_DAMAGE > module->host->health.hp) {
            module->step = STEP_CHOOSE;
        } else {
            if (!(module->time <= 0.0f)) break;
            module->step = STEP_CHOOSE;
        }
    case STEP_CHOOSE: {
        Character *self = module->host;
        if (self->health.dist_sq > sda_m7b68) {
            AresSpecialModule_choose_attack(module);
            module->priority = PRIORITY_ACT;
        } else if (self->health.dist_sq < 25.0f && self->health.hp <= (self->health.stats->max_health * 3) >> 2) {
            module->priority = PRIORITY_ACT;
            module->flags.b2 = 1;
            module->step = STEP_IN_TROUBLE;
        } else {
            StopHoldingBack(module);
            module->priority = 0;
        }
        break;
    }
    case STEP_WANT_CLONES:
        if (module->host->health.dist_sq > sda_m7b68) {
            module->priority = PRIORITY_ACT;
        } else if (module->time < -1.0f) {
            module->step = STEP_CHOOSE;
            module->priority = 0;
        } else {
            module->priority = 0;
        }
        break;
    case STEP_WANT_DEAD:
        if (module->host->health.dist_sq > sda_m7b68) {
            module->priority = PRIORITY_ACT;
        } else if (module->time < -1.0f) {
            module->step = STEP_CHOOSE;
            module->priority = 0;
        } else {
            module->priority = 0;
        }
        break;
    case STEP_WANT_FIRE_TRAIL: {
        AresFireball *fireball = sda_m62a8->fireball;
        if (fireball->active && !fireball->stopped) {
            module->priority = PRIORITY_ACT;
            if (((const ActivityDataFns &)module->manager->owner->activity.data).IsOver()) {
                ActivityData *a = &module->host->activity.data;
                if (a->id != ACTIVITY_FIRE_TRAIL_END) Activities_StartFireTrailEnd(a);
            }
        } else {
            module->step = STEP_CHOOSE;
            module->priority = 0;
        }
        break;
    }
    case STEP_FIRE_TRAIL: {
        u8 over = 0;
        module->priority = PRIORITY_ACT;
        if (module->host->activity.data.id != ACTIVITY_FIRE_TRAIL) {
            if (sda_m62a8->fireball->active) over = 1;
            else module->step = STEP_NEW_PHASE;
        } else {
            if (((const ActivityDataFns &)module->manager->owner->activity.data).IsOver()) over = 1;
        }
        if (over) {
            module->saved_hp = module->host->health.hp;
            Tactics_ResetMullerCounts(&module->host->health);
            module->step = STEP_FIRE_TRAIL_END;
            if (((const ActivityDataFns &)module->manager->owner->activity.data).IsOver()) Activities_StartFireTrailEnd(&module->host->activity.data);
            module->last_attack = STEP_WANT_FIRE_TRAIL;
        }
        break;
    }
    case STEP_FIRE_TRAIL_END:
        if (module->host->activity.data.id != ACTIVITY_FIRE_TRAIL_END || ((const ActivityDataFns &)module->manager->owner->activity.data).IsOver()) {
            module->priority = 0;
            module->step = STEP_NEW_PHASE;
        } else {
            module->priority = PRIORITY_ACT;
        }
        break;
    case STEP_JUMP_AT_ROLL:
        if (MayJumpAtRoll(module)) {
            module->priority = PRIORITY_ACT;
        } else {
            module->step = module->next_step;
            module->priority = 0;
        }
        break;
    case STEP_IN_TROUBLE:
        if (IsInTrouble(module)) {
            module->priority = PRIORITY_ACT;
        } else {
            module->step = module->next_step;
            module->priority = 0;
        }
        break;
    case STEP_POWER_JUMP:
        module->priority = PRIORITY_ACT;
        if (module->host->state30c.b0 || ((const ActivityDataFns &)module->manager->owner->activity.data).IsOver()) {
            module->step = STEP_WAIT;
            Health *health = &module->host->health;
            if (health->dist_sq > 64.0f) {
                Tactics_ResetMullerCounts(health);
                AresSpecialModule_post_hold(module);
            }
        }
        break;
    case STEP_THROW: {
        module->priority = PRIORITY_ACT;
        Character *self = module->host;
        u8 was_hit = self->state30c.b0;
        if (was_hit || ((const ActivityDataFns &)module->manager->owner->activity.data).IsOver()) {
            if (self->health.dist_sq > 64.0f) {
                KeepBack(module);
            } else if (was_hit) {
                module->step = STEP_WAIT;
                StopHoldingBack(module);
            } else {
                module->step = STEP_JUMP_AT_ROLL;
            }
        } else if (module->target->activity.data.id == ACTIVITY_THROWN) {
            module->step = STEP_THROWN;
            D_803a871c.camera->Restart(1);
            module->heading = module->target->yaw;
        }
        break;
    }
    case STEP_THROWN: {
        module->priority = PRIORITY_ACT;
        float turn = module->target->yaw - module->heading;
        if (fabsf_ptr(&turn) > 0.01f) {
            module->heading = module->target->yaw;
            D_803a871c.camera->Restart(1);
        }
        if (((const ActivityDataFns &)module->manager->owner->activity.data).IsOver()) KeepBack(module);
        break;
    }
    case STEP_CLONES:
        if (module->host->activity.data.id != ACTIVITY_SPAWN_CLONES) {
            module->priority = 0;
            module->step = STEP_NEW_PHASE;
        } else {
            if (((const ActivityDataFns &)module->manager->owner->activity.data).IsOver() || sda13_m627a > 2) {
                module->last_attack = STEP_WANT_CLONES;
                module->priority = 0;
                module->saved_hp = module->host->health.hp;
                Tactics_ResetMullerCounts(&module->host->health);
                module->time = AresSpecialModule_get_wait_time(module);
                module->step = STEP_CLONES_FIGHT;
                StopHoldingBack(module);
            } else {
                module->priority = PRIORITY_ACT;
            }
        }
        break;
    case STEP_DEAD:
        if (module->host->activity.data.id != ACTIVITY_AWAKEN_DEAD) {
            module->step = STEP_NEW_PHASE;
            module->priority = 0;
        } else {
            if (((const ActivityDataFns &)module->manager->owner->activity.data).IsOver()) {
                module->priority = 0;
                module->saved_hp = module->host->health.hp;
                Tactics_ResetMullerCounts(&module->host->health);
                module->time = 5.0f;
                module->step = STEP_DEAD_RISE;
                AresSpecialModule_post_hold(module);
            } else {
                module->priority = PRIORITY_ACT;
            }
        }
        break;
    case STEP_DEAD_RISE:
        module->priority = 0;
        if (module->holds != 1 || module->time < 0.0f) {
            module->step = STEP_NEW_PHASE;
            StopHoldingBack(module);
        }
        if (CountFighters() > 1) module->time = 20.0f;
        if (CountAlive() > 1) {
            module->last_attack = STEP_WANT_DEAD;
            module->time = AresSpecialModule_get_wait_time(module);
            module->step = STEP_DEAD_FIGHT;
        }
        break;
    case STEP_CLONES_FIGHT:
    case STEP_DEAD_FIGHT:
        module->priority = 0;
        if (CountAlive() < 1) StopHoldingBack(module);
        if (module->holds != 1) {
            module->step = STEP_WAIT;
            StopHoldingBack(module);
        } else {
            if (module->time < 0.0f) {
                module->priority = 0;
                module->step = STEP_CHOOSE;
            }
        }
        break;
    }
    if (module->priority == 0 && module->holds != 0) module->priority = PRIORITY_KEEP_BACK;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Fighter, sizeof(Fighter) == sizeof(Shared_Health));
