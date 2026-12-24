/* 800b64c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Track__17Actcd_TurnToStoneFv */
/* Field names: time_left: the stone breaks when it is over or when start_hp - break_damage is reached; note_time: until the next note */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct Order { char p0[0x54]; Bits8 flags54; } Order;
typedef struct { ActivityData base; char p10[0x14 - 0x10]; float time_left; float note_time; int break_damage; int start_hp; } O;
typedef struct { float t; float dt; float pad[2]; } TM;
extern TM D_80360434;
extern void Tactics_NotifyAttackAllowed(void *, int, int);
extern void Character_TakeSimpleDamage(Character *, int, void *);
extern void Restore__17Actcd_TurnToStoneFv(O *);
extern void Actcd_TurnToStone_Resume(O *);
static inline u8 chk(Character *e) {
    u8 r = 0;
    if (e->flags233.b1 && !e->flags233.b3) r = 1;
    return r;
}
void Track__17Actcd_TurnToStoneFv(O *o) {
    u8 ok;
    Character *e;
    if (o->note_time <= 0.0f) {
        Tactics_NotifyAttackAllowed(&o->base.owner->health, 1, 1);
        o->note_time = 1.0f;
    } else {
        o->note_time = o->note_time - D_80360434.dt;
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
    if (ok && !e->flags233.b3 && !e->order_next->flags54.b5) {
        Character_TakeSimpleDamage(e, 0, 0);
    } else {
        o->time_left = o->time_left - D_80360434.dt;
        if (o->base.owner->health.hp <= o->start_hp - o->break_damage || o->time_left <= 0.0f) {
            Restore__17Actcd_TurnToStoneFv(o);
            Actcd_TurnToStone_Resume(o);
        }
    }
}
