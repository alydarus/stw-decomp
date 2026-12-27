/* 8013ad08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BeowulfTacticalModule_act */
//CPP
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"


// 8013ad08: fireball-thrower AI state machine (cases 0..0xd), posting 0x100000 ring messages to the manager at o->manager + 8.
// maxhp(e) >> 1 is the "below half health" accessor idiom of the exact clean sibling 8014aa84 (most(owner) >> 1).
// Case 6 writes its post out with the cancel counter set to 0 before the flag is cleared, the order of the exact siblings
// 80125638, 801257d0, 8012a358 and 801271a0 (counter = 0; flag clears; cancel loop; post). The DOL shows that order by the
// counter's register, r4 (8013b1e4, 8013b224): all four siblings also stop matching when the counter is set in the loop header.
extern "C" {
#include "match/B/ringm.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
}
typedef unsigned char u8;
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

static inline void Tick(BeowulfTacticalModule *o) {
    o->move_timer -= o->manager->frame_time;
    if (o->target) TacticalModule_move(o);
}
static inline u8 Gone(Character *g) {
    u8 b = 1;
    if (!g->activity.data.flags.half.f2) {
        if (!g->activity.data.flags.half.f1) b = 0;
    }
    return b;
}
static inline void Score(float &d, Character *e, V4 *p, float dx, float dy, float dz) {
    float qy = e->pos.y - p->y;
    float qz = e->pos.z - p->z;
    float qx = e->pos.x - p->x;
    d = qx * qx + qz * qz;
    d *= 1.0f + (dx * qx + dy * qy + dz * qz);
}
static inline V4 *Cur(BeowulfTacticalModule *o) { return o->brazier_place[o->brazier_index]->Position(); }
static inline void Steer(BeowulfTacticalModule *o) {
    V4 *goal = Cur(o);
    V4 *aim = Cur(o);
    SteeringHelper_set_goals(o->steering, aim, goal, 0);
    o->steering->radius = 0.15f;
}
static inline void Hold(BeowulfTacticalModule *o) {
    stop_moving__14SteeringHelperFv(o->steering);
    o->steering->flags65.b6 = 1;
}
static inline M44 *Bone(Character *e, int k) {
    u8 i;
    if (e->anim.skeleton == 0) return &D_803a8578;
    i = e->anim.skeleton->bone_map[k];
    if (i >= e->anim.skeleton->bone_count) i = e->anim.skeleton->bone_map[0];
    return &e->anim.bone_matrices[i];
}
static inline void Pos(V4 *v, M44 *m) {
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
static inline void Tell(BeowulfTacticalModule *o, int v) {
    struct Slot *s = Send((struct Ring *)&o->manager->ring, 0x100000);
    *(int *)&s->arg = v;
    s->sender = 3;
    s->flag = 1;
}
static inline short maxhp(Character *e) { return e->health.stats->max_health; } /* as most() in 8014aa84 */
extern "C" void BeowulfTacticalModule_act(BeowulfTacticalModule *o) {
    /* ORIGINAL READS UNSET VALUE: w is never written; stored as q.w (DOL stores an unset float; fix for PC port) */
    float w;
    if (!o->target) {
        if (o->step != 0) {
            o->step = 0;
            o->host->loaded = 0;
        }
        Tick(o);
        return;
    }
    if (!o->brazier_count && o->step > 2) {
        o->step = 0;
        o->host->loaded = 0;
    }
    if (o->flagsbf.b0) {
        char buf[4];
        float d = Fireballs_FarthestDistanceSq(D_803c76ec + 0x9c8, o->host, o->target, buf);
        if (d < 0.0f) {
            o->flagsbf.b0 = 0;
        } else if (d < 100.0f) {
            o->flagsbf.b0 = 0;
            Tactics_NotifyNearbyLeaders(&o->target->health, o->host, 36.0f);
        }
    }
    switch (o->step) {
    case 0:
        if (o->brazier_count && o->host->health.hp < (maxhp(o->host) >> 1)) {
            if (o->time > o->limit) {
                if (o->flagsbf.b1) {
                    o->step = 3;
                } else {
                    o->step = 1;
                }
            }
        } else if (o->time >= o->limit) {
            o->step = 1;
        }
    case 3:
        Tick(o);
        break;
    case 1:
        Tick(o);
        if (Gone(o->manager->owner) && o->host->health.dist_sq < 64.0f) {
            Activities_StartPowerAttackRadialAxe(&o->host->activity);
            o->time = 0.0f;
            o->step = 2;
            o->flagsbf.b1 = 1;
        }
        break;
    case 2:
        o->time = 0.0f;
        if (Gone(o->manager->owner) || o->host->state30c.b0) {
            o->step = 0;
        }
        break;
    case 4:
        {
            Character *e;
            TargetModule *x;
            V4 *p;
            u8 i;
            float dx, dy, dz;
            float best;
            o->brazier_index = 0;
            x = o->navigator;
            e = o->host;
            dz = e->pos.z - x->target_pos.z;
            dy = e->pos.y - x->target_pos.y;
            dx = e->pos.x - x->target_pos.x;
            p = o->brazier_place[0]->Position();
            Score(best, o->host, p, dx, dy, dz);
            for (i = 1; i < o->brazier_count; i ++) {
                float d;
                p = o->brazier_place[i]->Position();
                Score(d, o->host, p, dx, dy, dz);
                if (d < best) {
                    best = d;
                    o->brazier_index = i;
                }
            }
            o->step = 5;
            o->time = 0.0f;
            Steer(o);
            o->throw_count = 0;
            break;
        }
    case 6:
        Steer(o);
        o->step_time = 0.0f;
        o->step = 5;
        {
            int k = 0;
            struct Ring *r;
            struct Slot *s;
            o->manager->flags128.b5 = 0;
            r = (struct Ring *)&o->manager->ring;
            if (r->pending & 0x100000) {
                for (; k < 10; k++) {
                    struct Slot *t = &r->slot[k];
                    if (t->isfree == 0 && t->type == 0x100000) { t->isfree = 1; t->type = 1; t->flag = 0; r->live -= 1; break; }
                }
            }
            s = Post(r, 0x100000);
            *(int *)&s->arg = 1;
            s->sender = 3;
            s->flag = 1;
        }
    case 5:
        {
            V4 *p = Cur(o);
            float dz = o->host->pos.z - p->z;
            float dx = o->host->pos.x - p->x;
            if (dx * dx + dz * dz <= 0.040000003f) {
                Tell(o, 0);
                o->step = 7;
                o->time = 0.0f;
                o->steering->near_dist = 5.5f;
            }
            Steer(o);
            break;
        }
    case 7:
        Steer(o);
        o->step_time += o->manager->frame_time;
        if (o->throw_count >= 4) {
            Tell(o, 0);
            o->step = 0;
            o->time = 0.0f;
            o->steering->near_dist = o->steering->owner->health.stats->outer_melee_dist;
        } else {
            if (Gone(o->manager->owner)) {
                Tell(o, 1);
                o->step = 8;
                o->flagsbf.b1 = 0;
                Activities_StartFireThrowTwoPart(&o->host->activity, o->brazier[o->brazier_index]);
                TargetModule_mark_attack_started(o->navigator, 1);
                o->step_time = 0.0f;
                o->manager->flags128.b5 = 1;
            }
        }
        break;
    case 8:
        Hold(o);
        Hints_SetBossSituation(D_80448bc0, 1);
        if (o->host->loaded != 0) {
            o->step = 9;
            o->step_time = 0.0f;
        }
        if (o->manager->owner->activity.data.flags.half.f2) {
            Debug_Printf(D_802fb6c8.no_fire_ball);
            o->step = 6;
        }
        break;
    case 9:
        {
            PowerState *c;
            Character *e;
            Hold(o);
            o->step_time += o->manager->frame_time;
            c = o->host->power;
            if (c) {
                PowerState_spend_power(c, c->power);
            }
            e = o->host;
            if (e->state30c.b0) {
                V4 q;
                Pos(&q, Bone(o->host, 9));
                q.w = w;
                Fireballs_LaunchStationary(D_803c76ec + 0x9c8, &q, o->host);
                o->step = 0xd;
                o->host->loaded = 0;
            }
            if (o->manager->owner->activity.data.flags.half.f2) {
                Activities_StartFireThrow(&o->host->activity, o->target);
                o->step = 0xb;
            }
            break;
        }
    case 0xb:
        {
            Character *e;
            Hold(o);
            e = o->host;
            if (e->loaded == 0) {
                o->flagsbf.b0 = 1;
                o->step = 0xc;
                Hints_SetBossSituation(D_80448bc0, 0);
            } else if (e->state30c.b0) {
                V4 q;
                Pos(&q, Bone(o->host, 9));
                q.w = w;
                Fireballs_LaunchStationary(D_803c76ec + 0x9c8, &q, o->host);
                o->step = 0xd;
                o->host->loaded = 0;
            }
            if (o->manager->owner->activity.data.flags.half.f2) {
                o->step = 6;
            }
            break;
        }
    case 0xc:
        Hold(o);
        if (o->manager->owner->activity.data.flags.half.f2) {
            o->throw_count++;
            o->step = 6;
        }
        break;
    case 0xd:
        {
            CombatManager *m;
            Hold(o);
            Hints_SetBossSituation(D_80448bc0, 0);
            m = o->manager;
            if (m->owner->activity.data.flags.half.f2) {
                m->flags128.b5 = 0;
                Tell(o, 0);
            o->step = 0;
                o->time = 0.0f;
                o->steering->near_dist = o->steering->owner->health.stats->outer_melee_dist;
            }
            break;
        }
    }
}
