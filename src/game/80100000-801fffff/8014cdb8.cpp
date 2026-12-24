/* 8014cdb8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8014cdb8 */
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
struct Figure {
    char p0[0x188];
    Skeleton *skeleton;
    Joint *joint;
};
/* the fighter that is led along */
struct Actor {
    char p0[0xc4];
    int type;
    char pc8[0x1b8 - 0xc8];
    Vec4 *trail;
    char p1bc[0x239 - 0x1bc];
    Bits x239;
    char p23a[0x24c - 0x23a];
    Bits activity;
    Bits activity2;
    char p24e[0x254 - 0x24e];
    int activityId;
    char p258[0xe50 - 0x258];
    char xe50[4];
};
/* what is shared by all that are led */
struct Plan {
    char p0[0x24];
    Actor *speaker;
    char p28[0x38 - 0x28];
    int x38;
    char p3c[0x2dc - 0x3c];
    u8 reached[0x30c - 0x2dc];
    void *x30c[8];
    void *x32c[8];
};
struct PlaceFlag { char p0[0x2dc]; u8 reached; };
/* leads one fighter through the level; state says what it is doing now */
struct Guide {
    char p0[0x20];
    Actor *actor;
    char p24[0x54 - 0x24];
    Bits x54;
    char p55[3];
    int state;
    u8 place;
    char p5d[3];
    int x60;
    char p64[0x78 - 0x64];
    f32 timeLeft;
    f32 x7c;
    f32 waited;
    char p84[0x8c - 0x84];
    Vec4 point[40];
    f32 weight[40];
    u8 pointUsed[40];
    Figure *leader;
    Actor *other;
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
extern Figure *sda_m7708;
extern int sda_m6630;
extern char D_80448bc0[];
extern char D_80358f58[];
extern Joint D_803a89d0;
Plan *fn_80155e18(void);
void fn_802556a0(void *, int);
void fn_8014ed78(Bits *, u8);
void fn_8014ebb8(Bits *);
void fn_8014ec48(Bits *, u8);
void fn_8014eb60(Bits *, u8, int);
void fn_800e26b4(void *);
void Highlight_StopPulse(void *);
void fn_8014ccc4(Guide *, int);
void fn_8014dc20(Guide *);
u8 fn_8014db4c(Guide *);
void fn_8014dbf0(Guide *);
void fn_8014dbc4(Guide *);
void fn_8014e474(Guide *, int, int, int);
void ActiveCharacters_RumbleLong(void *);
void fn_8014e690(void *);
void fn_8014e520(void *);
f32 Rng_float(int *);
void fn_8014dc64(Guide *);
void fn_8014d7ec(Guide *, Vec3 *);
void fn_8014cdb8(Guide *guide);
}
static inline void SetVec(Vec3 *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}
static inline int ActivityId(const Actor *a) { return a->activityId; }
static inline bool Told(const Actor *a) { return a->x239.b0; }
static inline bool Ending(const Actor *a) { return a->activity.b1; }
static inline bool Ended(const Actor *a) { return a->activity.b2; }
static inline u8 IsFirstKind(Actor *a) {
    u8 r = 0;
    if (a->type == 0x43 || a->type == 0x27) r = 1;
    return r;
}
static inline u8 IsSecondKind(Actor *a) {
    u8 r = 0;
    if (a->type == 0x44 || a->type == 0x27) r = 1;
    return r;
}
static inline int PlaceNumber(Guide *guide) {
    s8 n = *(s8 *)&guide->place;
    return n;
}
static inline void EndActivity(Actor *a) {
    a->activity.b1 = 1;
    a->activity.b4 = 1;
    a->activity2.b3 = 1;
}
static inline void ClearPoint(Guide *guide, s8 i, f32 weight) {
    guide->point[i].x = 0.0f;
    guide->point[i].y = 0.0f;
    guide->point[i].z = 0.0f;
    guide->pointUsed[i] = 0;
    guide->weight[i] = weight;
}
static inline void ClearPoints(Guide *guide, s8 i) {
    for (; i < 40; i++) ClearPoint(guide, i, 1.0f);
}
static inline Joint *JointOf(Figure *f, int part) {
    u8 n;
    if (f->skeleton == 0) return &D_803a89d0;
    n = f->skeleton->jointOf[part];
    if (n >= f->skeleton->joints) n = f->skeleton->jointOf[0];
    return &f->joint[n];
}
/* clears b0 and keeps the mark on the other fighter in step */
static inline void TellOther(Guide *guide, int no) {
    guide->x54.b0 = no;
    {
        Actor *other = guide->other;
        if (other) {
            u8 tell = 1;
            if (guide->actor->type != 0x44 && guide->actor->type != 0x27) tell = no;
            if (!Told(other)) {
                if (tell) other->x239.b0 = 1;
            } else if (!tell) {
                other->x239.b0 = 0;
            }
        }
    }
}
/* one step of the guide */
void fn_8014cdb8(Guide *guide) {
    Actor *a;
    {
        u8 on = guide->x54.b0;
        if (on && !guide->x54.b1) {
            fn_800e26b4(guide->actor->xe50);
            guide->x54.b1 = 1;
        } else if (!on && guide->x54.b1) {
            Highlight_StopPulse(guide->actor->xe50);
            guide->x54.b1 = 0;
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
            fn_8014ed78(&guide->actor->activity, guide->place);
            guide->x54.b2 = 0;
            guide->x54.b3 = 0;
            guide->x54.b4 = 0;
        }
        break;
    case 12:
        if (IsFirstKind(guide->actor) || fn_80155e18()->x38 < 6) {
            guide->x54.b2 = 0;
            guide->x54.b3 = 0;
            guide->x54.b4 = 0;
            EndActivity(guide->actor);
            fn_8014ebb8(&guide->actor->activity);
            fn_8014ccc4(guide, 0xb);
        }
        break;
    case 13:
        a = guide->actor;
        if (a->activityId == 0x9b) {
            if (Ended(a)) {
                int i = PlaceNumber(guide);
                PlaceFlag *reach = (PlaceFlag *)((u8 *)fn_80155e18() + i);
                reach->reached = 1;
                guide->x54.b2 = 0;
                guide->x54.b3 = 0;
                guide->x54.b4 = 0;
                fn_8014ebb8(&guide->actor->activity);
                fn_8014ccc4(guide, 0xb);
            }
        } else {
            fn_8014ccc4(guide, 1);
        }
        break;
    case 11:
        if (Ended(guide->actor)) {
            fn_8014dc20(guide);
            fn_8014ccc4(guide, 1);
        }
    case 14:
        a = guide->actor;
        if (Ending(a) || a->activityId != 0x94) fn_8014ccc4(guide, 1);
        break;
    case 10:
        ActiveCharacters_RumbleLong(D_80358f58);
        fn_8014e474(guide, 0, 0, guide->x60);
        break;
    case 3:
        a = guide->actor;
        if (Ended(a)) {
            if (IsSecondKind(a)) {
                guide->x54.b2 = 0;
                guide->x54.b3 = 1;
                guide->x54.b4 = 0;
                fn_8014ec48(&guide->actor->activity, guide->place);
                guide->state = 0x10;
            } else {
                fn_8014dc20(guide);
                guide->x54.b2 = 1;
                guide->x54.b3 = 1;
                guide->x54.b4 = 0;
                guide->x54.b5 = 0;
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
                fn_8014dbf0(guide);
            }
        } else {
            a = guide->actor;
            if (a->activityId == 0x99) {
                EndActivity(a);
                fn_8014dc20(guide);
                fn_8014ccc4(guide, 2);
            }
        }
        break;
    case 6:
        a = guide->actor;
        if ((Ended(a) || a->activityId != 0x97) && a->activityId != 0x98 && a->activityId != 0xa1 && a->activityId != 0x9f && a->activityId != 0x9e) {
            if (!Ending(a)) EndActivity(a);
            fn_8014dbc4(guide);
        }
        break;
    case 15:
        if (Ended(guide->actor)) {
            fn_8014ccc4(guide, 2);
            fn_8014dc20(guide);
        }
        break;
    case 7:
        if (Ended(guide->actor)) fn_8014dc20(guide);
        break;
    case 8: {
        u8 busy = 1;
        Plan *plan;
        a = guide->actor;
        if (a->activityId != 0x99 && a->activityId != 0x98) busy = 0;
        if (ActivityId(a) == 0x99 && (plan = fn_80155e18(), guide->actor == plan->speaker)) {
            fn_8014ccc4(guide, 5);
        } else if (busy || fn_8014db4c(guide) || (Ended(guide->actor) && guide->actor->activityId != 0x9b)) {
            EndActivity(guide->actor);
            fn_8014eb60(&guide->actor->activity, guide->place, 0);
        }
        break;
    }
    case 9:
        guide->timeLeft = guide->timeLeft - D_80360434.step;
        if (guide->timeLeft <= 0.0f && fn_80155e18()->speaker == 0) {
            fn_8014ccc4(guide, 0xd);
        } else {
            a = guide->actor;
            if (a->activityId != 0x9b) {
                EndActivity(a);
                fn_8014eb60(&guide->actor->activity, guide->place, 1);
            }
        }
        break;
    case 16:
        guide->x54.b2 = 0;
        guide->x54.b3 = 1;
        guide->x54.b4 = 0;
        if (Ended(guide->actor)) {
            u8 place = guide->place;
            Plan *plan = fn_80155e18();
            fn_802556a0(D_80448bc0, 0);
            fn_8014e690(plan->x32c[(s8)place]);
            fn_8014e520(plan->x30c[(s8)place]);
            fn_8014ccc4(guide, 0x11);
        }
        break;
    case 18:
        a = guide->actor;
        if (!Ending(a)) EndActivity(a);
        fn_8014dc20(guide);
        guide->state = 2;
        break;
    case 1:
        if (IsSecondKind(guide->actor)) {
            guide->x54.b2 = 0;
            guide->x54.b3 = 1;
            guide->x54.b4 = 0;
            guide->state = 0x10;
            break;
        }
        guide->state = 2;
    case 2:
        a = guide->actor;
        if ((Ending(a) || Ended(a)) && !fn_8014db4c(guide)) fn_8014dc20(guide);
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
            fn_8014dc64(guide);
        } else if ((guide->x54.b2 || guide->x54.b3) && trailOn.on) {
            Joint *head;
            Vec3 pos;
            guide->leader = sda_m7708;
            ClearPoints(guide, 0);
            head = JointOf(guide->leader, 6);
            SetVec(&pos, head->m[0][3], head->m[1][3], head->m[2][3]);
            fn_8014d7ec(guide, &pos);
            guide->actor->trail = guide->point;
        } else {
            guide->actor->trail = 0;
        }
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Figure, AT(Figure, skeleton, Shared_Character, anim.skeleton) && AT(Figure, joint, Shared_Character, anim.bone_matrices));
SAME_LAYOUT(Actor, AT(Actor, type, Shared_Character, char_type) && AT(Actor, trail, Shared_Character, anim.xd8) && AT(Actor, x239, Shared_Character, flags239) &&
    AT(Actor, activity, Shared_Character, activity) && AT(Actor, activity2, Shared_Character, activity.data.flags.byte.lo) && AT(Actor, activityId, Shared_Character, activity.data.id));
