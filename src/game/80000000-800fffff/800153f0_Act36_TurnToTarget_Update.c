/* 800153f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act36_TurnToTarget_Update; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x80311718 of Act36_TurnToTarget (8001560c, 800156f8), id 0x36; 800153f0 turns the owner to the target.
 * Field names as in the matched siblings 80017ab8 and 80013e30 (pos, yaw, yawChanged, targetPos, targetAngle, targetDelta, stats->turnRate). target / targetId: the constructor 80015220 stores its target and the halfword at target+6. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[0x10]; float turnRate; } S;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0x14]; V4 pos; char p24[0x50 - 0x24]; float yaw; char p54[0x1c4 - 0x54]; u8 yawChanged; char p1c5[0x236 - 0x1c5]; F8 f236; char p237[0x310 - 0x237]; S *stats; } A;
typedef struct { char p[6]; u16 x6; char p8[0xc]; V4 pos; } T;
typedef struct { char p[4]; A *owner; char p8[8]; T *target; unsigned int targetId; } O;
extern float D_80360434[];
extern float fn_80012ad0(float *);
extern double fn_802d1ea0(double, double);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
static inline float ang(A *me, T *tg) { return (float)fn_802d1ea0(tg->pos.x - me->pos.x, tg->pos.z - me->pos.z); }
void Act36_TurnToTarget_Update(O *o) {
    A *a;
    if (o->target && o->targetId != o->target->x6) o->target = 0;
    a = o->owner;
    if (!a->f236.a5 && !a->f236.a3) a->f236.a5 = 1;
    if (o->target) {
        float t = ang(o->owner, o->target);
        float cur = o->owner->yaw;
        float d = wrap(t - o->owner->yaw, 6.2831855f);
        float step = o->owner->stats->turnRate * D_80360434[1];
        if (fn_80012ad0(&d) > step) {
            if (d > step) cur += step;
            else if (d < -step) cur -= step;
        } else {
            cur += d;
        }
        cur = wrap(cur, 6.2831855f);
        {
            A *b = o->owner;
            if (b->yaw != cur) b->yawChanged = 1;
            b->yaw = cur;
        }
    }
}
