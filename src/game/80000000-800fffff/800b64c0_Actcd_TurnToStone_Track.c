/* 800b64c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Track__17Actcd_TurnToStoneFv */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct Order { char p0[0x54]; Bits8 x54; } Order;
typedef struct { ActivityData base; char p10[0x14 - 0x10]; float x14; float x18; int x1c; int x20; } O;
typedef struct { float t; float dt; float pad[2]; } TM;
extern TM D_80360434;
extern void Tactics_PostNote40000(void *, int, int);
extern void Character_TakeSimpleDamage(Character *, int, void *);
extern void Restore__17Actcd_TurnToStoneFv(O *);
extern void Activity_8031C08C_Resume(O *);
static inline u8 chk(Character *e) {
    u8 r = 0;
    if (e->flags233.b1 && !e->flags233.b3) r = 1;
    return r;
}
void Track__17Actcd_TurnToStoneFv(O *o) {
    u8 ok;
    Character *e;
    if (o->x18 <= 0.0f) {
        Tactics_PostNote40000(&o->base.owner->health, 1, 1);
        o->x18 = 1.0f;
    } else {
        o->x18 = o->x18 - D_80360434.dt;
    }
    o->base.owner->health.impact_eta = -5.0f;
    {
        Character *q = o->base.owner;
        q->health.muller_count_a = 0;
        q->health.muller_count_b = 0;
        q->health.muller_time_left = 0.0f;
    }
    e = o->base.owner;
    ok = chk(e);
    if (ok && !e->flags233.b3 && !e->order_next->x54.b5) {
        Character_TakeSimpleDamage(e, 0, 0);
    } else {
        o->x14 = o->x14 - D_80360434.dt;
        if (o->base.owner->health.hp <= o->x20 - o->x1c || o->x14 <= 0.0f) {
            Restore__17Actcd_TurnToStoneFv(o);
            Activity_8031C08C_Resume(o);
        }
    }
}
