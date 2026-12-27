/* Think__12Ent_ACT_IDLEFv @ 80032744  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Class: the loader switch of 80067ad0 sends entity type 10 to 80269b8c, which builds this class (vtable
   803138c4); the Xbox build names type 10 ET_ACT_IDLE. Think: slot +0x120, the only activity call of 80043dc8,
   whose text is "CHARACTER::think.  Activity has no owning character". */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned int u32;
/* what the actor is doing */
typedef struct Order Order;
/* turns an actor towards a point while a step animation plays for a while */
struct Order {
    char p0[0x1c];
    u8 a0 : 1, active : 1;
    char p1d[3];
    Character *actor;
    char p24[0x50 - 0x24];
    void *target;
    float length;
    float time;
    int style;
    u8 turnFirst;
    char p61[3];
    V4 offset;
    u8 forever;
    u8 done;
    u8 started;
};
typedef struct Clock { float now, step, rate; } Clock;
extern Clock clock_80360434;
extern float sda_m7518;
double atan2(double, double);
float fabsf_ref(const float *);
void Character_TurnBy(Character *, float, float);
void Activities_StartCower(ActivityData *, int);
void Activities_StartCrouch(ActivityData *, int);
void Activities_StartCombatReady(ActivityData *);
void Activities_StartDefenceReady(ActivityData *);
void Activities_StartFrameWaitStyle(ActivityData *, int, int);
void Entity_trigger_target_as_self(Order *);
void Character_SetOrder(Character *, void *, int);
void Activities_StartSteerBase_v1(ActivityData *, V4 *, int, float);
static inline void Set(V4 *v, float x, float y, float z) {
    v->x = x;
    v->y = y;
    v->z = z;
}
static inline void Copy(V4 *to, const V4 *from) {
    to->x = from->x;
    to->y = from->y;
    to->z = from->z;
    to->w = from->w;
}
static inline int Round(float v) {
    if (v >= 0.0f) return (int)(0.5f + v);
    return (int)(v - 0.5f);
}
static inline float Wrap(float v, float turn) { return v - turn * (float)Round(v / turn); }
static inline float Abs(float v) { return fabsf_ref(&v); }
/* how far the actor still has to turn */
static inline float TurnLeft(Character *a) {
    V4 v;
    V4 d;
    V4 *to = &d;
    V4 *flat = &v;
    float turn;
    Set(to, a->steer.x - a->pos.x, a->steer.y - a->pos.y, a->steer.z - a->pos.z);
    Copy(flat, to);
    a->steer_yaw = atan2(flat->x, flat->z);
    turn = Wrap(a->steer_yaw - a->yaw, 6.2831855f);
    a->steer_turn = turn;
    return turn;
}
void Think__12Ent_ACT_IDLEFv(Order *t) {
    Character *a = t->actor;
    int changed = 0;
    int anim;
    if (a->activity.data.flags.half.f2 || a->activity.data.flags.half.f1) {
        switch (t->style) {
        case 3:
            anim = 11;
            break;
        case 4:
            anim = 12;
            break;
        case 1:
            anim = 27;
            if (a->flags5d0.b1) changed = 1;
            break;
        case 2:
            if (!t->actor->flags5d0.b1) changed = 1;
            anim = 27;
            break;
        default:
            anim = 0;
            changed = !t->started;
            break;
        }
        if (anim != t->actor->activity.data.id) changed = 1;
        t->started = 1;
    }
    a = t->actor;
    {
        V4 p;
        Set(&p, a->pos.x + t->offset.x, a->pos.y + t->offset.y, a->pos.z + t->offset.z);
        Copy(&a->steer, &p);
    }
    a->flags308.b2 = 1;
    if (!t->turnFirst || Abs(TurnLeft(t->actor)) < 0.17453292f) {
        if (t->turnFirst) {
            if (Abs(TurnLeft(t->actor)) > 0.017453292f) {
                float turn = TurnLeft(t->actor);
                Character_TurnBy(t->actor, turn, sda_m7518);
            }
        }
        if (t->forever || t->time < t->length) {
            if ((u8)changed) {
                switch (t->style) {
                case 3:
                    Activities_StartCower(&t->actor->activity.data, -1);
                    break;
                case 4:
                    Activities_StartCrouch(&t->actor->activity.data, -1);
                    break;
                case 1:
                    a = t->actor;
                    a->flags5d0.b0 = 0;
                    a->aim_target = 0;
                    Activities_StartCombatReady(&t->actor->activity.data);
                    break;
                case 2:
                    a = t->actor;
                    a->flags5d0.b0 = 0;
                    a->aim_target = 0;
                    Activities_StartDefenceReady(&t->actor->activity.data);
                    break;
                default:
                    Activities_StartFrameWaitStyle(&t->actor->activity.data, -1, t->style);
                    break;
                }
            }
            if (!t->forever) t->time += clock_80360434.step;
        } else if (!t->done) {
            t->done = 1;
            Entity_trigger_target_as_self(t);
        } else {
            t->active = 0;
            a = t->actor;
            if (t->target) a->flags239.b3 = 1;
            Entity_trigger_target_as_self(t);
            if (!t->active && a->order_cur == t) Character_SetOrder(a, a->order_default, 1);
        }
    } else {
        /* the same test twice in a row, as in the game: 0x80032c88 and 0x80032d14 */
        a = t->actor;
        if (t->actor->activity.data.flags.half.f2 || t->actor->activity.data.flags.half.f1) {
            V4 p;
            Set(&p, t->actor->pos.x + t->offset.x, t->actor->pos.y + t->offset.y, a->pos.z + t->offset.z);
            Activities_StartSteerBase_v1(&t->actor->activity.data, &p, 0, 0.0f);
            t->time = 0.0f;
        } else if (a->activity.data.flags.half.f2 || t->actor->activity.data.flags.half.f1) {
            V4 p;
            Set(&p, t->actor->pos.x + t->offset.x, t->actor->pos.y + t->offset.y, t->actor->pos.z + t->offset.z);
            Activities_StartSteerBase_v1(&t->actor->activity.data, &p, 0, 0.0f);
            t->time = 0.0f;
        }
    }
}
