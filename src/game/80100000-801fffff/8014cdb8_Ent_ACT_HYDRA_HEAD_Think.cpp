/* 8014cdb8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_HYDRA_HEAD_Think */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Vec3 { f32 x, y, z; };
struct Vec4 { f32 x, y, z, w; };
struct Joint { f32 m[4][4]; };
struct Skeleton {
    char p0[4];
    int joints;
    char p8[0x624 - 8];
    u8 jointOf[0x10];
};
/* the fighter that is led along */
struct Character {
    char p0[0xc4];
    int type;
    char pc8[0x188 - 0xc8];
    Skeleton *skeleton;
    Joint *joint;
    char p190[0x1b8 - 0x190];
    Vec4 *trail;
    char p1bc[0x239 - 0x1bc];
    Bits flags239;
    char p23a[0x24c - 0x23a];
    Bits activity;
    Bits activity2;
    char p24e[0x254 - 0x24e];
    int activityId;
    char p258[0xe50 - 0x258];
    char highlight[4];
};
/* what is shared by all that are led */
struct Plan {
    char p0[0x24];
    Character *strained_head;
    char p28[0x38 - 0x28];
    int phase;    /* state of HydraHeads_Think (80149ab4) */
    char p3c[0x2dc - 0x3c];
    u8 raised[0x30c - 0x2dc];
    void *head_entity[8];
    void *severed_head[8];
};
struct PlaceFlag { char p0[0x2dc]; u8 raised; };
/* leads one fighter through the level; state says what it is doing now */
struct HydraHead {
    char p0[0x20];
    Character *actor;
    char p24[0x54 - 0x24];
    Bits flags54;
    char p55[3];
    int state;
    u8 place;
    char p5d[3];
    int hit_damage;
    char p64[0x78 - 0x64];
    f32 timeLeft;
    f32 step_time;
    f32 waited;
    char p84[0x8c - 0x84];
    Vec4 point[40];
    f32 weight[40];
    u8 pointUsed[40];
    Character *leader;
    Character *other;
};
/* one-time values with a start value of their own: the DOL keeps a guard byte for each */
struct Countdown {
    f32 left;
    Countdown(f32 time) : left(time) {}
};
struct Switch {
    u8 on;
    Switch(u8 start) : on(start) {}
};
struct Clock { f32 now, step, x8; };
extern "C" {
extern Clock D_80360434;
extern Character *sda_m7708;
extern int sda_m6630;
extern char D_80448bc0[];
extern char D_80358f58[];
extern Joint D_803a89d0;
Plan *HydraHeads_Get(void);
void Hints_SetBossSituation(void *, int);
void Activities_StartHydra165(Bits *, int);
void Activities_StartHydraPitEmerge(Bits *);
void Activities_StartHydra158(Bits *, int);
void Activities_StartHydraPitDive(Bits *, int, int);
void Highlight_StartPulse(void *);
void Highlight_StopPulse(void *);
void Ent_ACT_HYDRA_HEAD_set_state(HydraHead *, int);
void Ent_ACT_HYDRA_HEAD_start_idle_activity(HydraHead *);
u8 Ent_ACT_HYDRA_HEAD_can_act(HydraHead *);
void Ent_ACT_HYDRA_HEAD_start_strain_activity(HydraHead *);
void Ent_ACT_HYDRA_HEAD_start_flail_activity(HydraHead *);
void Ent_ACT_HYDRA_HEAD_start_hit_reaction(HydraHead *, int, int, int);
void ActiveCharacters_RumbleLong(void *);
void HydraSeveredHead_start_regrow(void *);
void Ent_ACT_HYDRA_HEAD_start_head_regrow(void *);
f32 Rng_float(int *);
void Ent_ACT_HYDRA_HEAD_update_destruction(HydraHead *);
void Ent_ACT_HYDRA_HEAD_update_head_turn(HydraHead *, Vec3 *);
void Think__18Ent_ACT_HYDRA_HEADFv(HydraHead *guide);
}
static inline void SetVec(Vec3 *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}
static inline int ActivityId(const Character *a) { return a->activityId; }
static inline bool Told(const Character *a) { return a->flags239.b0; }
static inline bool Ending(const Character *a) { return a->activity.b1; }
static inline bool Ended(const Character *a) { return a->activity.b2; }
static inline u8 IsFirstKind(Character *a) {
    u8 r = 0;
    if (a->type == 0x43 || a->type == 0x27) r = 1;
    return r;
}
static inline u8 IsSecondKind(Character *a) {
    u8 r = 0;
    if (a->type == 0x44 || a->type == 0x27) r = 1;
    return r;
}
static inline int PlaceNumber(HydraHead *guide) {
    s8 n = *(s8 *)&guide->place;
    return n;
}
static inline void EndActivity(Character *a) {
    a->activity.b1 = 1;
    a->activity.b4 = 1;
    a->activity2.b3 = 1;
}
static inline void ClearPoint(HydraHead *guide, s8 i, f32 weight) {
    guide->point[i].x = 0.0f;
    guide->point[i].y = 0.0f;
    guide->point[i].z = 0.0f;
    guide->pointUsed[i] = 0;
    guide->weight[i] = weight;
}
static inline void ClearPoints(HydraHead *guide, s8 i) {
    for (; i < 40; i++) ClearPoint(guide, i, 1.0f);
}
static inline Joint *JointOf(Character *f, int part) {
    u8 n;
    if (f->skeleton == 0) return &D_803a89d0;
    n = f->skeleton->jointOf[part];
    if (n >= f->skeleton->joints) n = f->skeleton->jointOf[0];
    return &f->joint[n];
}
/* clears b0 and keeps the mark on the other fighter in step */
static inline void TellOther(HydraHead *guide, int no) {
    guide->flags54.b0 = no;
    {
        Character *other = guide->other;
        if (other) {
            u8 tell = 1;
            if (guide->actor->type != 0x44 && guide->actor->type != 0x27) tell = no;
            if (!Told(other)) {
                if (tell) other->flags239.b0 = 1;
            } else if (!tell) {
                other->flags239.b0 = 0;
            }
        }
    }
}
/* one step of the guide */
void Think__18Ent_ACT_HYDRA_HEADFv(HydraHead *guide) {
    Character *a;
    {
        u8 on = guide->flags54.b0;
        if (on && !guide->flags54.b1) {
            Highlight_StartPulse(guide->actor->highlight);
            guide->flags54.b1 = 1;
        } else if (!on && guide->flags54.b1) {
            Highlight_StopPulse(guide->actor->highlight);
            guide->flags54.b1 = 0;
        }
    }
    TellOther(guide, 0);
    switch (guide->state) {
    case 0:
    case 4:
    case 20:
        a = guide->actor;
        if (a->activityId != 0xa5) {
            if (!Ending(a)) EndActivity(a);
            Activities_StartHydra165(&guide->actor->activity, guide->place);
            guide->flags54.b2 = 0;
            guide->flags54.b3 = 0;
            guide->flags54.b4 = 0;
        }
        break;
    case 12:
        if (IsFirstKind(guide->actor) || HydraHeads_Get()->phase < 6) {
            guide->flags54.b2 = 0;
            guide->flags54.b3 = 0;
            guide->flags54.b4 = 0;
            EndActivity(guide->actor);
            Activities_StartHydraPitEmerge(&guide->actor->activity);
            Ent_ACT_HYDRA_HEAD_set_state(guide, 0xb);
        }
        break;
    case 13:
        a = guide->actor;
        if (a->activityId == 0x9b) {
            if (Ended(a)) {
                int i = PlaceNumber(guide);
                PlaceFlag *reach = (PlaceFlag *)((u8 *)HydraHeads_Get() + i);
                reach->raised = 1;
                guide->flags54.b2 = 0;
                guide->flags54.b3 = 0;
                guide->flags54.b4 = 0;
                Activities_StartHydraPitEmerge(&guide->actor->activity);
                Ent_ACT_HYDRA_HEAD_set_state(guide, 0xb);
            }
        } else {
            Ent_ACT_HYDRA_HEAD_set_state(guide, 1);
        }
        break;
    case 11:
        if (Ended(guide->actor)) {
            Ent_ACT_HYDRA_HEAD_start_idle_activity(guide);
            Ent_ACT_HYDRA_HEAD_set_state(guide, 1);
        }
    case 14:
        a = guide->actor;
        if (Ending(a) || a->activityId != 0x94) Ent_ACT_HYDRA_HEAD_set_state(guide, 1);
        break;
    case 10:
        ActiveCharacters_RumbleLong(D_80358f58);
        Ent_ACT_HYDRA_HEAD_start_hit_reaction(guide, 0, 0, guide->hit_damage);
        break;
    case 3:
        a = guide->actor;
        if (Ended(a)) {
            if (IsSecondKind(a)) {
                guide->flags54.b2 = 0;
                guide->flags54.b3 = 1;
                guide->flags54.b4 = 0;
                Activities_StartHydra158(&guide->actor->activity, guide->place);
                guide->state = 0x10;
            } else {
                Ent_ACT_HYDRA_HEAD_start_idle_activity(guide);
                guide->flags54.b2 = 1;
                guide->flags54.b3 = 1;
                guide->flags54.b4 = 0;
                guide->flags54.b5 = 0;
                guide->state = 1;
            }
        }
        break;
    case 5:
        guide->waited = guide->waited + D_80360434.step;
        if (guide->waited < 1.0f) {
            a = guide->actor;
            if (a->activityId != 0x99) {
                if (!Ending(a)) EndActivity(a);
                Ent_ACT_HYDRA_HEAD_start_strain_activity(guide);
            }
        } else {
            a = guide->actor;
            if (a->activityId == 0x99) {
                EndActivity(a);
                Ent_ACT_HYDRA_HEAD_start_idle_activity(guide);
                Ent_ACT_HYDRA_HEAD_set_state(guide, 2);
            }
        }
        break;
    case 6:
        a = guide->actor;
        if ((Ended(a) || a->activityId != 0x97) && a->activityId != 0x98 && a->activityId != 0xa1 && a->activityId != 0x9f && a->activityId != 0x9e) {
            if (!Ending(a)) EndActivity(a);
            Ent_ACT_HYDRA_HEAD_start_flail_activity(guide);
        }
        break;
    case 15:
        if (Ended(guide->actor)) {
            Ent_ACT_HYDRA_HEAD_set_state(guide, 2);
            Ent_ACT_HYDRA_HEAD_start_idle_activity(guide);
        }
        break;
    case 7:
        if (Ended(guide->actor)) Ent_ACT_HYDRA_HEAD_start_idle_activity(guide);
        break;
    case 8: {
        u8 busy = 1;
        Plan *plan;
        a = guide->actor;
        if (a->activityId != 0x99 && a->activityId != 0x98) busy = 0;
        if (ActivityId(a) == 0x99 && (plan = HydraHeads_Get(), guide->actor == plan->strained_head)) {
            Ent_ACT_HYDRA_HEAD_set_state(guide, 5);
        } else if (busy || Ent_ACT_HYDRA_HEAD_can_act(guide) || (Ended(guide->actor) && guide->actor->activityId != 0x9b)) {
            EndActivity(guide->actor);
            Activities_StartHydraPitDive(&guide->actor->activity, guide->place, 0);
        }
        break;
    }
    case 9:
        guide->timeLeft = guide->timeLeft - D_80360434.step;
        if (guide->timeLeft <= 0.0f && HydraHeads_Get()->strained_head == 0) {
            Ent_ACT_HYDRA_HEAD_set_state(guide, 0xd);
        } else {
            a = guide->actor;
            if (a->activityId != 0x9b) {
                EndActivity(a);
                Activities_StartHydraPitDive(&guide->actor->activity, guide->place, 1);
            }
        }
        break;
    case 16:
        guide->flags54.b2 = 0;
        guide->flags54.b3 = 1;
        guide->flags54.b4 = 0;
        if (Ended(guide->actor)) {
            u8 place = guide->place;
            Plan *plan = HydraHeads_Get();
            Hints_SetBossSituation(D_80448bc0, 0);
            HydraSeveredHead_start_regrow(plan->severed_head[(s8)place]);
            Ent_ACT_HYDRA_HEAD_start_head_regrow(plan->head_entity[(s8)place]);
            Ent_ACT_HYDRA_HEAD_set_state(guide, 0x11);
        }
        break;
    case 18:
        a = guide->actor;
        if (!Ending(a)) EndActivity(a);
        Ent_ACT_HYDRA_HEAD_start_idle_activity(guide);
        guide->state = 2;
        break;
    case 1:
        if (IsSecondKind(guide->actor)) {
            guide->flags54.b2 = 0;
            guide->flags54.b3 = 1;
            guide->flags54.b4 = 0;
            guide->state = 0x10;
            break;
        }
        guide->state = 2;
    case 2:
        a = guide->actor;
        if ((Ending(a) || Ended(a)) && !Ent_ACT_HYDRA_HEAD_can_act(guide)) Ent_ACT_HYDRA_HEAD_start_idle_activity(guide);
        break;
    }
    {
        if (guide->actor->activityId == 0x9f || guide->actor->activityId == 0x97 || guide->actor->activityId == 0x9e || guide->actor->activityId == 0x9a) {
            static Countdown pause(0.0f);
            if (pause.left <= 0.0f) {
                Rng_float(&sda_m6630);
                Rng_float(&sda_m6630);
                Rng_float(&sda_m6630);
                Rng_float(&sda_m6630);
                Rng_float(&sda_m6630);
                pause.left = 0.5f;
            } else {
                pause.left = pause.left - D_80360434.step;
            }
        }
    }
    {
        static Switch trailOn(1);
        if (guide->state == 0x13) {
            Ent_ACT_HYDRA_HEAD_update_destruction(guide);
        } else if ((guide->flags54.b2 || guide->flags54.b3) && trailOn.on) {
            Joint *head;
            Vec3 pos;
            guide->leader = sda_m7708;
            ClearPoints(guide, 0);
            head = JointOf(guide->leader, 6);
            SetVec(&pos, head->m[0][3], head->m[1][3], head->m[2][3]);
            Ent_ACT_HYDRA_HEAD_update_head_turn(guide, &pos);
            guide->actor->trail = guide->point;
        } else {
            guide->actor->trail = 0;
        }
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, skeleton, Shared_Character, anim.skeleton) && AT(Character, joint, Shared_Character, anim.bone_matrices) &&
    AT(Character, type, Shared_Character, char_type) && AT(Character, trail, Shared_Character, anim.xd8) && AT(Character, flags239, Shared_Character, flags239) &&
    AT(Character, activity, Shared_Character, activity) && AT(Character, activity2, Shared_Character, activity.data.flags.byte.lo) && AT(Character, activityId, Shared_Character, activity.data.id));
