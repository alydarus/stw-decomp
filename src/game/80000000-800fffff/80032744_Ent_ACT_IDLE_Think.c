/* Ent_ACT_IDLE_Think @ 80032744  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Class: the loader switch of 80067ad0 sends entity type 10 to 80269b8c, which builds this class (vtable
   803138c4); the Xbox build names type 10 ET_ACT_IDLE. Think: slot +0x120, the only activity call of 80043dc8,
   whose text is "CHARACTER::think.  Activity has no owning character". */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct Vec4 {
    float x, y, z, w;
} Vec4;
/* what the actor is doing */
typedef struct Motion { u8 m0 : 1, stopping : 1, moving : 1; } Motion;
typedef struct FaceActor FaceActor;
typedef struct Actor {
    char p0[0x14];
    Vec4 pos;
    char p24[0x50 - 0x24];
    float heading;
    char p54[0x239 - 0x54];
    u8 a0 : 1, a1 : 1, a2 : 1, arrived : 1;
    char p23a[0x24c - 0x23a];
    Motion motion;
    char p24d[0x254 - 0x24d];
    int anim;
    char p258[0x2e4 - 0x258];
    Vec4 lookAt;
    char p2f4[0x2fc - 0x2f4];
    float lookHeading;
    float turn;
    char p304[0x308 - 0x304];
    u8 b0 : 1, b1 : 1, looking : 1;
    char p309[0x53c - 0x309];
    FaceActor *task;
    char p540[0x554 - 0x540];
    int idle;
    char p558[0x5c0 - 0x558];
    int step;
    char p5c4[0x5d0 - 0x5c4];
    u8 stepping : 1, leftFoot : 1;
} Actor;
/* turns an actor towards a point while a step animation plays for a while */
struct FaceActor {
    char p0[0x1c];
    u8 a0 : 1, active : 1;
    char p1d[3];
    Actor *actor;
    char p24[0x50 - 0x24];
    void *target;
    float length;
    float time;
    int style;
    u8 turnFirst;
    char p61[3];
    Vec4 offset;
    u8 forever;
    u8 done;
    u8 started;
};
typedef struct Clock { float now, step, rate; } Clock;
extern Clock clock_80360434;
extern float sda_m7518;
double atan2(double, double);
float fabsf_ref(const float *);
void Character_TurnBy(Actor *, float, float);
void fn_8001ec7c(Motion *, int);
void fn_8001ece4(Motion *, int);
void Activities_StartCombatReady(Motion *);
void Activities_StartDefenceReady(Motion *);
void fn_8001e874(Motion *, int, int);
void Entity_trigger_self(FaceActor *);
void Character_SetOrder(Actor *, int, int);
void Activities_StartSteerBase_v1(Motion *, Vec4 *, int, float);
static inline void Set(Vec4 *v, float x, float y, float z) {
    v->x = x;
    v->y = y;
    v->z = z;
}
static inline void Copy(Vec4 *to, const Vec4 *from) {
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
static inline float TurnLeft(Actor *a) {
    Vec4 v;
    Vec4 d;
    Vec4 *to = &d;
    Vec4 *flat = &v;
    float turn;
    Set(to, a->lookAt.x - a->pos.x, a->lookAt.y - a->pos.y, a->lookAt.z - a->pos.z);
    Copy(flat, to);
    a->lookHeading = atan2(flat->x, flat->z);
    turn = Wrap(a->lookHeading - a->heading, 6.2831855f);
    a->turn = turn;
    return turn;
}
void Ent_ACT_IDLE_Think(FaceActor *t) {
    Actor *a = t->actor;
    int changed = 0;
    int anim;
    if (a->motion.moving || a->motion.stopping) {
        switch (t->style) {
        case 3:
            anim = 11;
            break;
        case 4:
            anim = 12;
            break;
        case 1:
            anim = 27;
            if (a->leftFoot) changed = 1;
            break;
        case 2:
            if (!t->actor->leftFoot) changed = 1;
            anim = 27;
            break;
        default:
            anim = 0;
            changed = !t->started;
            break;
        }
        if (anim != t->actor->anim) changed = 1;
        t->started = 1;
    }
    a = t->actor;
    {
        Vec4 p;
        Set(&p, a->pos.x + t->offset.x, a->pos.y + t->offset.y, a->pos.z + t->offset.z);
        Copy(&a->lookAt, &p);
    }
    a->looking = 1;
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
                    fn_8001ec7c(&t->actor->motion, -1);
                    break;
                case 4:
                    fn_8001ece4(&t->actor->motion, -1);
                    break;
                case 1:
                    a = t->actor;
                    a->stepping = 0;
                    a->step = 0;
                    Activities_StartCombatReady(&t->actor->motion);
                    break;
                case 2:
                    a = t->actor;
                    a->stepping = 0;
                    a->step = 0;
                    Activities_StartDefenceReady(&t->actor->motion);
                    break;
                default:
                    fn_8001e874(&t->actor->motion, -1, t->style);
                    break;
                }
            }
            if (!t->forever) t->time += clock_80360434.step;
        } else if (!t->done) {
            t->done = 1;
            Entity_trigger_self(t);
        } else {
            t->active = 0;
            a = t->actor;
            if (t->target) a->arrived = 1;
            Entity_trigger_self(t);
            if (!t->active && a->task == t) Character_SetOrder(a, a->idle, 1);
        }
    } else {
        /* the same test twice in a row, as in the game: 0x80032c88 and 0x80032d14 */
        a = t->actor;
        if (t->actor->motion.moving || t->actor->motion.stopping) {
            Vec4 p;
            Set(&p, t->actor->pos.x + t->offset.x, t->actor->pos.y + t->offset.y, a->pos.z + t->offset.z);
            Activities_StartSteerBase_v1(&t->actor->motion, &p, 0, 0.0f);
            t->time = 0.0f;
        } else if (a->motion.moving || t->actor->motion.stopping) {
            Vec4 p;
            Set(&p, t->actor->pos.x + t->offset.x, t->actor->pos.y + t->offset.y, t->actor->pos.z + t->offset.z);
            Activities_StartSteerBase_v1(&t->actor->motion, &p, 0, 0.0f);
            t->time = 0.0f;
        }
    }
}
