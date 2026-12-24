/* 8013ad08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BeowulfTacticalModule_act */
//CPP
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"


// 8013ad08: fireball-thrower AI state machine (cases 0..0xd), posting 0x100000 ring messages to the manager at o->x28 + 8.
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
struct Skeleton { char p0[4]; int x4; char p8[0x624 - 8]; u8 b[16]; };
struct PowerState { char p0[0x1a]; short power; };
struct X { char p0[0x54]; float x54, x58, x5c; };
struct Y { char p0[0x24]; Character *x24; char p28[0x65 - 0x28]; Bits8 x65; char p66[0x70 - 0x66]; float x70; float x74; };
struct W { char p0[0x310]; char x310[4]; };
struct T {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();
    virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29();
    virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual V4 *get();
};
struct O {
    char p0[0x28]; CombatManager *x28; Character *x2c; X *x30; Y *x34; char p38[4]; W *x3c; char p40[0x74 - 0x40]; float x74; char p78[0x84 - 0x78];
    float x84; float x88; int x8c; float x90; T *x94[5]; int xa8[5]; u8 xbc; u8 xbd; u8 xbe; Bits8 xbf;
};
extern "C" {
extern char D_802fb6c8[];
extern char D_803c76ec[];
extern M44 D_803a8578;
extern char D_80448bc0[];
void TacticalModule_move(O *);
float Fireballs_FarthestDistanceSq(void *, Character *, W *, void *);
void Tactics_NotifyNearbyLeaders(void *, Character *, float);
void Activities_StartPowerAttackRadialAxe(void *);
void SteeringHelper_set_goals(Y *, V4 *, V4 *, int);
void stop_moving__14SteeringHelperFv(Y *);
void Hints_SetBossSituation(void *, int);
void Activities_StartFireThrowTwoPart(void *, int);
void TargetModule_mark_attack_started(X *, int);
void PowerState_spend_rage(PowerState *, int);
void Fireballs_LaunchStationary(void *, V4 *, Character *);
void Activities_StartFireThrow(void *, W *);
}

static inline void Tick(O *o) {
    o->x74 -= o->x28->frame_time;
    if (o->x3c) TacticalModule_move(o);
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
static inline V4 *Cur(O *o) { return o->x94[o->xbd]->get(); }
static inline void Steer(O *o) {
    V4 *goal = Cur(o);
    V4 *aim = Cur(o);
    SteeringHelper_set_goals(o->x34, aim, goal, 0);
    o->x34->x70 = 0.15f;
}
static inline void Hold(O *o) {
    stop_moving__14SteeringHelperFv(o->x34);
    o->x34->x65.b6 = 1;
}
static inline M44 *Bone(Character *e, int k) {
    u8 i;
    if (e->anim.skeleton == 0) return &D_803a8578;
    i = e->anim.skeleton->b[k];
    if (i >= e->anim.skeleton->x4) i = e->anim.skeleton->b[0];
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
    { const char *msg = D_802fb6c8 + 0x172; Debug_Printf(msg); fn_8007bb7c(); }
    return 0;
}
static inline struct Slot *Send(struct Ring *r, int type) {
    if (r->pending & type) Cancel(r, type);
    return Post(r, type);
}
static inline void Tell(O *o, int v) {
    struct Slot *s = Send((struct Ring *)((char *)o->x28 + 8), 0x100000);
    *(int *)&s->arg = v;
    s->sender = 3;
    s->flag = 1;
}
static inline short maxhp(Character *e) { return e->health.stats->max_health; } /* as most() in 8014aa84 */
extern "C" void BeowulfTacticalModule_act(O *o) {
    /* ORIGINAL READS UNSET VALUE: w is never written; stored as q.w (DOL stores an unset float; fix for PC port) */
    float w;
    if (!o->x3c) {
        if (o->x8c != 0) {
            o->x8c = 0;
            o->x2c->loaded = 0;
        }
        Tick(o);
        return;
    }
    if (!o->xbc && o->x8c > 2) {
        o->x8c = 0;
        o->x2c->loaded = 0;
    }
    if (o->xbf.b0) {
        char buf[4];
        float d = Fireballs_FarthestDistanceSq(D_803c76ec + 0x9c8, o->x2c, o->x3c, buf);
        if (d < 0.0f) {
            o->xbf.b0 = 0;
        } else if (d < 100.0f) {
            o->xbf.b0 = 0;
            Tactics_NotifyNearbyLeaders(o->x3c->x310, o->x2c, 36.0f);
        }
    }
    switch (o->x8c) {
    case 0:
        if (o->xbc && o->x2c->health.hp < (maxhp(o->x2c) >> 1)) {
            if (o->x84 > o->x90) {
                if (o->xbf.b1) {
                    o->x8c = 3;
                } else {
                    o->x8c = 1;
                }
            }
        } else if (o->x84 >= o->x90) {
            o->x8c = 1;
        }
    case 3:
        Tick(o);
        break;
    case 1:
        Tick(o);
        if (Gone(o->x28->owner) && o->x2c->health.dist_sq < 64.0f) {
            Activities_StartPowerAttackRadialAxe(&o->x2c->activity);
            o->x84 = 0.0f;
            o->x8c = 2;
            o->xbf.b1 = 1;
        }
        break;
    case 2:
        o->x84 = 0.0f;
        if (Gone(o->x28->owner) || o->x2c->state30c.b0) {
            o->x8c = 0;
        }
        break;
    case 4:
        {
            Character *e;
            X *x;
            V4 *p;
            u8 i;
            float dx, dy, dz;
            float best;
            o->xbd = 0;
            x = o->x30;
            e = o->x2c;
            dz = e->pos.z - x->x5c;
            dy = e->pos.y - x->x58;
            dx = e->pos.x - x->x54;
            p = o->x94[0]->get();
            Score(best, o->x2c, p, dx, dy, dz);
            for (i = 1; i < o->xbc; i ++) {
                float d;
                p = o->x94[i]->get();
                Score(d, o->x2c, p, dx, dy, dz);
                if (d < best) {
                    best = d;
                    o->xbd = i;
                }
            }
            o->x8c = 5;
            o->x84 = 0.0f;
            Steer(o);
            o->xbe = 0;
            break;
        }
    case 6:
        Steer(o);
        o->x88 = 0.0f;
        o->x8c = 5;
        {
            int k = 0;
            struct Ring *r;
            struct Slot *s;
            o->x28->flags128.b5 = 0;
            r = (struct Ring *)((char *)o->x28 + 8);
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
            float dz = o->x2c->pos.z - p->z;
            float dx = o->x2c->pos.x - p->x;
            if (dx * dx + dz * dz <= 0.040000003f) {
                Tell(o, 0);
                o->x8c = 7;
                o->x84 = 0.0f;
                o->x34->x74 = 5.5f;
            }
            Steer(o);
            break;
        }
    case 7:
        Steer(o);
        o->x88 += o->x28->frame_time;
        if (o->xbe >= 4) {
            Tell(o, 0);
            o->x8c = 0;
            o->x84 = 0.0f;
            o->x34->x74 = *((float *)o->x34->x24->health.stats);
        } else {
            if (Gone(o->x28->owner)) {
                Tell(o, 1);
                o->x8c = 8;
                o->xbf.b1 = 0;
                Activities_StartFireThrowTwoPart(&o->x2c->activity, o->xa8[o->xbd]);
                TargetModule_mark_attack_started(o->x30, 1);
                o->x88 = 0.0f;
                o->x28->flags128.b5 = 1;
            }
        }
        break;
    case 8:
        Hold(o);
        Hints_SetBossSituation(D_80448bc0, 1);
        if (o->x2c->loaded != 0) {
            o->x8c = 9;
            o->x88 = 0.0f;
        }
        if (o->x28->owner->activity.data.flags.half.f2) {
            Debug_Printf(D_802fb6c8 + 0x1f2);
            o->x8c = 6;
        }
        break;
    case 9:
        {
            PowerState *c;
            Character *e;
            Hold(o);
            o->x88 += o->x28->frame_time;
            c = o->x2c->power;
            if (c) {
                PowerState_spend_rage(c, c->power);
            }
            e = o->x2c;
            if (e->state30c.b0) {
                V4 q;
                Pos(&q, Bone(o->x2c, 9));
                q.w = w;
                Fireballs_LaunchStationary(D_803c76ec + 0x9c8, &q, o->x2c);
                o->x8c = 0xd;
                o->x2c->loaded = 0;
            }
            if (o->x28->owner->activity.data.flags.half.f2) {
                Activities_StartFireThrow(&o->x2c->activity, o->x3c);
                o->x8c = 0xb;
            }
            break;
        }
    case 0xb:
        {
            Character *e;
            Hold(o);
            e = o->x2c;
            if (e->loaded == 0) {
                o->xbf.b0 = 1;
                o->x8c = 0xc;
                Hints_SetBossSituation(D_80448bc0, 0);
            } else if (e->state30c.b0) {
                V4 q;
                Pos(&q, Bone(o->x2c, 9));
                q.w = w;
                Fireballs_LaunchStationary(D_803c76ec + 0x9c8, &q, o->x2c);
                o->x8c = 0xd;
                o->x2c->loaded = 0;
            }
            if (o->x28->owner->activity.data.flags.half.f2) {
                o->x8c = 6;
            }
            break;
        }
    case 0xc:
        Hold(o);
        if (o->x28->owner->activity.data.flags.half.f2) {
            o->xbe++;
            o->x8c = 6;
        }
        break;
    case 0xd:
        {
            CombatManager *m;
            Hold(o);
            Hints_SetBossSituation(D_80448bc0, 0);
            m = o->x28;
            if (m->owner->activity.data.flags.half.f2) {
                m->flags128.b5 = 0;
                Tell(o, 0);
            o->x8c = 0;
                o->x84 = 0.0f;
                o->x34->x74 = *((float *)o->x34->x24->health.stats);
            }
            break;
        }
    }
}
