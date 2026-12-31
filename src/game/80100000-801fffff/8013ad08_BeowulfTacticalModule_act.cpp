/* 8013ad08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BeowulfTacticalModule_act; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"


/* What Beowulf does in the fight, one step a frame. Every 10 to 20 s (limit, shorter the weaker he is) he makes his axe attack around him.
 * Below half his health every second time he goes to a brazier instead: he picks the one that lies best for him, takes a ball of fire out
 * of it and throws it, up to four times. Who hits him while he holds the ball makes him drop it (a ball that does not fly is started at his hand). */
// maxhp(e) >> 1 is the "below half health" accessor idiom of the exact clean sibling 8014aa84 (most(owner) >> 1).
// STEP_NEXT_BALL writes its post out with the cancel counter set to 0 before the flag is cleared, the order of the exact siblings
// 80125638, 801257d0, 8012a358 and 801271a0 (counter = 0; flag clears; cancel loop; post). The DOL shows that order by the
// counter's register, r4 (8013b1e4, 8013b224): all four siblings also stop matching when the counter is set in the loop header.
extern "C" {
#include "match/B/ringm.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
}
typedef unsigned char u8;
#include "match/message_types.h"
/* BeowulfTacticalModule::step; 3 becomes 4 in the update 8013a504, when the target is hit or more than 4 m away */
enum {
    STEP_FIGHT = 0,             /* an ordinary fighter until time reaches limit */
    STEP_WANT_AXE_ATTACK = 1,
    STEP_AXE_ATTACK = 2,
    STEP_WANT_BRAZIER = 3,
    STEP_CHOOSE_BRAZIER = 4,
    STEP_WALK_TO_BRAZIER = 5,
    STEP_NEXT_BALL = 6,
    STEP_AT_BRAZIER = 7,
    STEP_TAKE_FIRE = 8,
    STEP_HOLD_FIRE = 9,
    STEP_THROW = 0xb,
    STEP_THROWN = 0xc,
    STEP_DROPPED = 0xd
};
enum { BONE_HAND = 9 };         /* the text no_fire_ball says that the ball is in his hand */
enum { POSITIONAL_AND_IDLE = 3 };       /* arg2 of MSG_ORDER */
struct Skeleton { char p0[4]; int bone_count; char p8[0x624 - 8]; u8 bone_map[16]; };
struct PowerState { char p0[0x1a]; short power; };
struct TargetModule { char p0[0x54]; V3 target_pos; };    /* match/target_module.h */
struct SteeringHelper { char p0[0x24]; Character *owner; char p28[0x65 - 0x28]; Bits8 flags65; char p66[0x70 - 0x66]; float radius; float near_dist; };    /* match/steering_helper.h */
struct Entity;
struct PlaceEntity {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();
    virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29();
    virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual V4 *Position();
};
/* over TacticalModule (match/tactical_module.h). time, step, limit as in 8013a504. The five braziers and the places to stand at them
   are the entities "_POS_brazier0%d" and "_POS_brazier_BW0%d" that the constructor 8013a114 looks up */
struct BeowulfTacticalModule {
    char p0[0x28]; CombatManager *manager; Character *host; TargetModule *navigator; SteeringHelper *steering; char p38[4]; Character *target; char p40[0x74 - 0x40]; float move_timer; char p78[0x84 - 0x78];
    float time; float step_time; int step; float limit; PlaceEntity *brazier_place[5]; Entity *brazier[5];
    u8 brazier_count;
    u8 brazier_index;     /* the one it goes to */
    u8 throw_count;       /* back to the start after four */
    Bits8 flagsbf;        /* b0 a fireball is on its way, b1 the next attack is at a brazier */
};
extern "C" {
/* the texts of this source file: those of the shared headers come first */
extern struct Texts { char headers[0x172]; char no_message[0x80]; char no_fire_ball[0x3a]; } D_802fb6c8;
extern char D_803c76ec[];
extern M44 D_803a8578;
extern char D_80448bc0[];
void TacticalModule_move(BeowulfTacticalModule *);
float Fireballs_FarthestDistanceSq(void *, Character *, Character *, void *);
void Tactics_NotifyNearbyLeaders(void *, Character *, float);
void Activities_StartPowerAttackRadialAxe(void *);
void SteeringHelper_set_goals(SteeringHelper *, V4 *, V4 *, int);
void stop_moving__14SteeringHelperFv(SteeringHelper *);
void Hints_SetBossSituation(void *, int);
void Activities_StartFireThrowTwoPart(void *, Entity *);
void TargetModule_mark_attack_started(TargetModule *, int);
void PowerState_spend_power(PowerState *, int);
void Fireballs_LaunchStationary(void *, V4 *, Character *);
void Activities_StartFireThrow(void *, Character *);
}

static inline void StepOrdinary(BeowulfTacticalModule *module) {
    module->move_timer -= module->manager->frame_time;
    if (module->target) TacticalModule_move(module);
}
static inline u8 CanMoveAgain(Character *c) {
    u8 can = 1;
    if (!c->activity.data.flags.half.f2) {
        if (!c->activity.data.flags.half.f1) can = 0;
    }
    return can;
}
/* the lower, the better: near to him, and on the side away from his target. dx, dy, dz: from the target to him */
static inline void RateBrazier(float &rating, Character *self, V4 *place, float dx, float dy, float dz) {
    float to_y = self->pos.y - place->y;
    float to_z = self->pos.z - place->z;
    float to_x = self->pos.x - place->x;
    rating = to_x * to_x + to_z * to_z;
    rating *= 1.0f + (dx * to_x + dy * to_y + dz * to_z);
}
static inline V4 *BrazierPlace(BeowulfTacticalModule *module) { return module->brazier_place[module->brazier_index]->Position(); }
static inline void WalkToBrazier(BeowulfTacticalModule *module) {
    V4 *goal = BrazierPlace(module);
    V4 *look_at = BrazierPlace(module);
    SteeringHelper_set_goals(module->steering, look_at, goal, 0);
    module->steering->radius = 0.15f;
}
static inline void StandStill(BeowulfTacticalModule *module) {
    stop_moving__14SteeringHelperFv(module->steering);
    module->steering->flags65.b6 = 1;
}
static inline M44 *BoneMatrix(Character *e, int k) {
    u8 i;
    if (e->anim.skeleton == 0) return &D_803a8578;
    i = e->anim.skeleton->bone_map[k];
    if (i >= e->anim.skeleton->bone_count) i = e->anim.skeleton->bone_map[0];
    return &e->anim.bone_matrices[i];
}
static inline void BonePosition(V4 *v, M44 *m) {
    float z = m->m[2][3];
    float y = m->m[1][3];
    float x = m->m[0][3];
    v->x = x;
    v->y = y;
    v->z = z;
}
static inline void Cancel(struct Ring *r, int type) {
    int k;
    for (k = 0; k < 10; k++) {
        struct Slot *t = &r->slot[k];
        if (t->isfree == 0 && t->type == type) { t->isfree = 1; t->type = 1; t->flag = 0; r->live -= 1; break; }
    }
}
static inline struct Slot *Post(struct Ring *r, int type) {
    s8 i; s8 st; struct Slot *s;
    r->pending |= type;
    i = r->write; st = i;
    do {
        s = &r->slot[i];
        if (s->isfree != 0) {
            s->isfree = 0; s->flag = 0; s->listeners = 0; s->type = type;
            r->live += 1; r->write = i + 1; if (r->write == 10) r->write = 0;
            return s;
        }
        i += 1; if (i == 10) i = 0;
    } while (i != st);
    { const char *msg = D_802fb6c8.no_message; Debug_Printf(msg); Debug_FlushPrint_stub(); }
    return 0;
}
static inline struct Slot *Send(struct Ring *r, int type) {
    if (r->pending & type) Cancel(r, type);
    return Post(r, type);
}
static inline void SendOrder(BeowulfTacticalModule *module, int order) {
    struct Slot *s = Send((struct Ring *)&module->manager->ring, MSG_ORDER);
    *(int *)&s->arg = order;
    s->sender = POSITIONAL_AND_IDLE;
    s->flag = 1;
}
static inline short maxhp(Character *e) { return e->health.stats->max_health; } /* as most() in 8014aa84 */
extern "C" void BeowulfTacticalModule_act(BeowulfTacticalModule *module) {
    /* ORIGINAL READS UNSET VALUE: w is never written; stored as hand.w (DOL stores an unset float; fix for PC port) */
    float w;

    /* nobody to fight, or no brazier in the level: an ordinary fighter */
    if (!module->target) {
        if (module->step != STEP_FIGHT) {
            module->step = STEP_FIGHT;
            module->host->loaded = 0;
        }
        StepOrdinary(module);
        return;
    }
    if (!module->brazier_count && module->step > STEP_AXE_ATTACK) {
        module->step = STEP_FIGHT;
        module->host->loaded = 0;
    }

    /* a ball is under way: when it is within 10 m of the target, warn the others who stand within 6 m of him */
    if (module->flagsbf.b0) {
        char unread[4];
        float dist_sq = Fireballs_FarthestDistanceSq(D_803c76ec + 0x9c8, module->host, module->target, unread);
        if (dist_sq < 0.0f) {
            module->flagsbf.b0 = 0;
        } else if (dist_sq < 100.0f) {
            module->flagsbf.b0 = 0;
            Tactics_NotifyNearbyLeaders(&module->target->health, module->host, 36.0f);
        }
    }

    switch (module->step) {
    case STEP_FIGHT:
        if (module->brazier_count && module->host->health.hp < (maxhp(module->host) >> 1)) {
            if (module->time > module->limit) {
                if (module->flagsbf.b1) {
                    module->step = STEP_WANT_BRAZIER;
                } else {
                    module->step = STEP_WANT_AXE_ATTACK;
                }
            }
        } else if (module->time >= module->limit) {
            module->step = STEP_WANT_AXE_ATTACK;
        }
    case STEP_WANT_BRAZIER:
        StepOrdinary(module);
        break;
    case STEP_WANT_AXE_ATTACK:
        StepOrdinary(module);
        if (CanMoveAgain(module->manager->owner) && module->host->health.dist_sq < 64.0f) {
            Activities_StartPowerAttackRadialAxe(&module->host->activity);
            module->time = 0.0f;
            module->step = STEP_AXE_ATTACK;
            module->flagsbf.b1 = 1;
        }
        break;
    case STEP_AXE_ATTACK:
        module->time = 0.0f;
        if (CanMoveAgain(module->manager->owner) || module->host->state30c.b0) {
            module->step = STEP_FIGHT;
        }
        break;
    case STEP_CHOOSE_BRAZIER:
        {
            Character *self;
            TargetModule *navigator;
            V4 *place;
            u8 i;
            float dx, dy, dz;
            float best;
            module->brazier_index = 0;
            navigator = module->navigator;
            self = module->host;
            dz = self->pos.z - navigator->target_pos.z;
            dy = self->pos.y - navigator->target_pos.y;
            dx = self->pos.x - navigator->target_pos.x;
            place = module->brazier_place[0]->Position();
            RateBrazier(best, module->host, place, dx, dy, dz);
            for (i = 1; i < module->brazier_count; i ++) {
                float rating;
                place = module->brazier_place[i]->Position();
                RateBrazier(rating, module->host, place, dx, dy, dz);
                if (rating < best) {
                    best = rating;
                    module->brazier_index = i;
                }
            }
            module->step = STEP_WALK_TO_BRAZIER;
            module->time = 0.0f;
            WalkToBrazier(module);
            module->throw_count = 0;
            break;
        }
    case STEP_NEXT_BALL:
        WalkToBrazier(module);
        module->step_time = 0.0f;
        module->step = STEP_WALK_TO_BRAZIER;
        {
            int k = 0;
            struct Ring *r;
            struct Slot *s;
            module->manager->flags128.b5 = 0;
            r = (struct Ring *)&module->manager->ring;
            if (r->pending & MSG_ORDER) {
                for (; k < 10; k++) {
                    struct Slot *t = &r->slot[k];
                    if (t->isfree == 0 && t->type == MSG_ORDER) { t->isfree = 1; t->type = 1; t->flag = 0; r->live -= 1; break; }
                }
            }
            s = Post(r, MSG_ORDER);
            *(int *)&s->arg = 1;
            s->sender = POSITIONAL_AND_IDLE;
            s->flag = 1;
        }
    case STEP_WALK_TO_BRAZIER:
        {
            V4 *place = BrazierPlace(module);
            float dz = module->host->pos.z - place->z;
            float dx = module->host->pos.x - place->x;
            if (dx * dx + dz * dz <= 0.040000003f) {            /* within 0.2 m */
                SendOrder(module, 0);
                module->step = STEP_AT_BRAZIER;
                module->time = 0.0f;
                module->steering->near_dist = 5.5f;
            }
            WalkToBrazier(module);
            break;
        }
    case STEP_AT_BRAZIER:
        WalkToBrazier(module);
        module->step_time += module->manager->frame_time;
        if (module->throw_count >= 4)       {         /* enough */
            SendOrder(module, 0);
            module->step = STEP_FIGHT;
            module->time = 0.0f;
            module->steering->near_dist = module->steering->owner->health.stats->outer_melee_dist;     /* OUTER_MELEE_DIST */
        } else {
            if (CanMoveAgain(module->manager->owner)) {
                SendOrder(module, 1);
                module->step = STEP_TAKE_FIRE;
                module->flagsbf.b1 = 0;
                Activities_StartFireThrowTwoPart(&module->host->activity, module->brazier[module->brazier_index]);
                TargetModule_mark_attack_started(module->navigator, 1);
                module->step_time = 0.0f;
                module->manager->flags128.b5 = 1;
            }
        }
        break;
    case STEP_TAKE_FIRE:
        StandStill(module);
        Hints_SetBossSituation(D_80448bc0, 1);
        if (module->host->loaded != 0) {
            module->step = STEP_HOLD_FIRE;
            module->step_time = 0.0f;
        }
        if (module->manager->owner->activity.data.flags.half.f2) {
            Debug_Printf(D_802fb6c8.no_fire_ball);
            module->step = STEP_NEXT_BALL;
        }
        break;
    case STEP_HOLD_FIRE:
        {
            PowerState *power;
            Character *self;
            StandStill(module);
            module->step_time += module->manager->frame_time;
            power = module->host->power;
            if (power) {
                PowerState_spend_power(power, power->power);
            }
            self = module->host;
            if (self->state30c.b0) {            /* he is hit */
                V4 hand;
                BonePosition(&hand, BoneMatrix(module->host, BONE_HAND));
                hand.w = w;
                Fireballs_LaunchStationary(D_803c76ec + 0x9c8, &hand, module->host);
                module->step = STEP_DROPPED;
                module->host->loaded = 0;
            }
            if (module->manager->owner->activity.data.flags.half.f2) {
                Activities_StartFireThrow(&module->host->activity, module->target);
                module->step = STEP_THROW;
            }
            break;
        }
    case STEP_THROW:
        {
            Character *self;
            StandStill(module);
            self = module->host;
            if (self->loaded == 0) {            /* the ball has left his hand */
                module->flagsbf.b0 = 1;
                module->step = STEP_THROWN;
                Hints_SetBossSituation(D_80448bc0, 0);
            } else if (self->state30c.b0) {     /* he is hit before it does */
                V4 hand;
                BonePosition(&hand, BoneMatrix(module->host, BONE_HAND));
                hand.w = w;
                Fireballs_LaunchStationary(D_803c76ec + 0x9c8, &hand, module->host);
                module->step = STEP_DROPPED;
                module->host->loaded = 0;
            }
            if (module->manager->owner->activity.data.flags.half.f2) {
                module->step = STEP_NEXT_BALL;
            }
            break;
        }
    case STEP_THROWN:
        StandStill(module);
        if (module->manager->owner->activity.data.flags.half.f2) {
            module->throw_count++;
            module->step = STEP_NEXT_BALL;
        }
        break;
    case STEP_DROPPED:
        {
            CombatManager *manager;
            StandStill(module);
            Hints_SetBossSituation(D_80448bc0, 0);
            manager = module->manager;
            if (manager->owner->activity.data.flags.half.f2) {
                manager->flags128.b5 = 0;
                SendOrder(module, 0);
                module->step = STEP_FIGHT;
                module->time = 0.0f;
                module->steering->near_dist = module->steering->owner->health.stats->outer_melee_dist;     /* OUTER_MELEE_DIST */
            }
            break;
        }
    }
}
