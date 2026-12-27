/* 8025e158 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresSpecialModule_update */
//CPP
#include "match/ctx.h"
#include "match/ares.h"
#include "match/message_ring.h"

/* One step of the object that steers a fighter. When all ten message slots are taken the original writes through a null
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
/* the 0x310 block of a fighter: its limits, health, distance to its enemy and present levels */
/* functions of this file on the shared Health */
struct Target : Health {
    u8 IsBeaten() const { return muller_count_c > stats->totally_mullered_block_count; }
    u8 IsWorn() const {
        if (muller_count_a >= stats->mullered_block_count || muller_count_b >= stats->totally_mullered_block_count) return 1;
        return 0;
    }
};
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
extern float D_80360434[];
extern Ares *sda_m62a8;
float sda_m7b68 = 1e+02f;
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
void AresSpecialModule_update(AresSpecialModule *h);
}
/* tells the others that the enemy is no longer held */
static inline void LetGo(AresSpecialModule *h) {
    if (h->holds) {
        MsgSlot *m = CombatManager_Post(h->manager, 0x100000);
        m->arg.value = 0;
        m->arg2.kind = 1;
        m->flag = 1;
        h->holds = 0;
    }
}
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
/* is the fighter in a bad way while the enemy is near? */
static inline u8 IsInTrouble(AresSpecialModule *h) {
    Character *f = h->host;
    u8 trouble = ((const Target &)f->health).IsBeaten();
    if (!trouble) trouble = ((const Target &)f->health).IsWorn();
    if (!trouble) trouble = f->health.hp < h->saved_hp - 600;
    if (trouble) trouble = f->health.dist_sq < 16.0f;
    return trouble;
}
/* is the enemy down, has the fighter of the mailbox finished, and is the distance small? */
static inline u8 MayStepIn(AresSpecialModule *h) {
    u8 free;
    u8 step;
    step = 0;
    free = 0;
    if (h->target->state30c.b2 && ((const ActivityDataFns &)h->manager->owner->activity.data).IsOver()) free = 1;
    if (free && h->host->health.dist_sq < 16.0f) step = 1;
    return step;
}
static inline void Retreat(AresSpecialModule *h) {
    h->step = 1;
    Tactics_ResetMullerCounts(&h->host->health);
    AresSpecialModule_post_hold(h);
}
/* sets the priority of the module */
void AresSpecialModule_update(AresSpecialModule *h) {
    if (h->host->flags23a.b6) {
        if (h->flags.b6) {
            if (h->until < D_80360434[0]) {
                h->flags.b6 = 0;
                if (h->flags.b0) {
                    EffectsManager_StartSkeletalGibs_b(sda_m69c0, h->host);
                    ((ActivityDataFns &)h->host->activity.data).Release();
                    Activities_StartSpawnClones(&h->host->activity.data, 0);
                } else {
                    Character_TakeSimpleDamage(h->host, h->host->health.hp, h->target);
                }
            }
        } else {
            h->flags.b6 = 1;
            h->until = 1.0f + D_80360434[0];
        }
    }
    if (h->flags.b0) {
        if (AresSpecialModule_check_interrupts(h)) return;
    } else if (h->target == 0) {
        h->priority = 0;
        return;
    }
    {
        int step = h->step;
        if (step != 4 && step != 16 && step != 17) {
            AresFireball *s = sda_m62a8->fireball;
            if (!s->stopped && s->active) Ent_ARES_FIREBALL_Explode(s);
        }
    }
    switch (h->step) {
    case 18:
        return;
    case 0:
        h->time = AresSpecialModule_get_phase_time(h);
        h->step = 1;
    case 1:
        h->priority = 0;
        if (h->saved_hp - 600 > h->host->health.hp) {
            h->step = 2;
        } else {
            if (!(h->time <= 0.0f)) break;
            h->step = 2;
        }
    case 2: {
        Character *f = h->host;
        if (f->health.dist_sq > sda_m7b68) {
            AresSpecialModule_choose_attack(h);
            h->priority = 0x4b;
        } else if (f->health.dist_sq < 25.0f && f->health.hp <= (f->health.stats->max_health * 3) >> 2) {
            h->priority = 0x4b;
            h->flags.b2 = 1;
            h->step = 6;
        } else {
            LetGo(h);
            h->priority = 0;
        }
        break;
    }
    case 3:
        if (h->host->health.dist_sq > sda_m7b68) {
            h->priority = 0x4b;
        } else if (h->time < -1.0f) {
            h->step = 2;
            h->priority = 0;
        } else {
            h->priority = 0;
        }
        break;
    case 5:
        if (h->host->health.dist_sq > sda_m7b68) {
            h->priority = 0x4b;
        } else if (h->time < -1.0f) {
            h->step = 2;
            h->priority = 0;
        } else {
            h->priority = 0;
        }
        break;
    case 4: {
        AresFireball *s = sda_m62a8->fireball;
        if (s->active && !s->stopped) {
            h->priority = 0x4b;
            if (((const ActivityDataFns &)h->manager->owner->activity.data).IsOver()) {
                ActivityData *a = &h->host->activity.data;
                if (a->id != 0xc9) Activities_StartFireTrailEnd(a);
            }
        } else {
            h->step = 2;
            h->priority = 0;
        }
        break;
    }
    case 16: {
        u8 go = 0;
        h->priority = 0x4b;
        if (h->host->activity.data.id != 200) {
            if (sda_m62a8->fireball->active) go = 1;
            else h->step = 0;
        } else {
            if (((const ActivityDataFns &)h->manager->owner->activity.data).IsOver()) go = 1;
        }
        if (go) {
            h->saved_hp = h->host->health.hp;
            Tactics_ResetMullerCounts(&h->host->health);
            h->step = 17;
            if (((const ActivityDataFns &)h->manager->owner->activity.data).IsOver()) Activities_StartFireTrailEnd(&h->host->activity.data);
            h->last_attack = 4;
        }
        break;
    }
    case 17:
        if (h->host->activity.data.id != 0xc9 || ((const ActivityDataFns &)h->manager->owner->activity.data).IsOver()) {
            h->priority = 0;
            h->step = 0;
        } else {
            h->priority = 0x4b;
        }
        break;
    case 7:
        if (MayStepIn(h)) {
            h->priority = 0x4b;
        } else {
            h->step = h->next_step;
            h->priority = 0;
        }
        break;
    case 6:
        if (IsInTrouble(h)) {
            h->priority = 0x4b;
        } else {
            h->step = h->next_step;
            h->priority = 0;
        }
        break;
    case 13:
        h->priority = 0x4b;
        if (h->host->state30c.b0 || ((const ActivityDataFns &)h->manager->owner->activity.data).IsOver()) {
            h->step = 1;
            Health *t = &h->host->health;
            if (t->dist_sq > 64.0f) {
                Tactics_ResetMullerCounts(t);
                AresSpecialModule_post_hold(h);
            }
        }
        break;
    case 14: {
        h->priority = 0x4b;
        Character *f = h->host;
        u8 down = f->state30c.b0;
        if (down || ((const ActivityDataFns &)h->manager->owner->activity.data).IsOver()) {
            if (f->health.dist_sq > 64.0f) {
                Retreat(h);
            } else if (down) {
                h->step = 1;
                LetGo(h);
            } else {
                h->step = 7;
            }
        } else if (h->target->activity.data.id == 0xb8) {
            h->step = 15;
            D_803a871c.camera->Restart(1);
            h->heading = h->target->yaw;
        }
        break;
    }
    case 15: {
        h->priority = 0x4b;
        float turn = h->target->yaw - h->heading;
        if (fabsf_ptr(&turn) > 0.01f) {
            h->heading = h->target->yaw;
            D_803a871c.camera->Restart(1);
        }
        if (((const ActivityDataFns &)h->manager->owner->activity.data).IsOver()) Retreat(h);
        break;
    }
    case 8:
        if (h->host->activity.data.id != 0xc6) {
            h->priority = 0;
            h->step = 0;
        } else {
            if (((const ActivityDataFns &)h->manager->owner->activity.data).IsOver() || sda13_m627a > 2) {
                h->last_attack = 3;
                h->priority = 0;
                h->saved_hp = h->host->health.hp;
                Tactics_ResetMullerCounts(&h->host->health);
                h->time = AresSpecialModule_get_wait_time(h);
                h->step = 10;
                LetGo(h);
            } else {
                h->priority = 0x4b;
            }
        }
        break;
    case 9:
        if (h->host->activity.data.id != 0xc5) {
            h->step = 0;
            h->priority = 0;
        } else {
            if (((const ActivityDataFns &)h->manager->owner->activity.data).IsOver()) {
                h->priority = 0;
                h->saved_hp = h->host->health.hp;
                Tactics_ResetMullerCounts(&h->host->health);
                h->time = 5.0f;
                h->step = 11;
                AresSpecialModule_post_hold(h);
            } else {
                h->priority = 0x4b;
            }
        }
        break;
    case 11:
        h->priority = 0;
        if (h->holds != 1 || h->time < 0.0f) {
            h->step = 0;
            LetGo(h);
        }
        if (CountFighters() > 1) h->time = 20.0f;
        if (CountAlive() > 1) {
            h->last_attack = 5;
            h->time = AresSpecialModule_get_wait_time(h);
            h->step = 12;
        }
        break;
    case 10:
    case 12:
        h->priority = 0;
        if (CountAlive() < 1) LetGo(h);
        if (h->holds != 1) {
            h->step = 1;
            LetGo(h);
        } else {
            if (h->time < 0.0f) {
                h->priority = 0;
                h->step = 2;
            }
        }
        break;
    }
    if (h->priority == 0 && h->holds != 0) h->priority = 0x1d;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Target, sizeof(Target) == sizeof(Shared_Health));
