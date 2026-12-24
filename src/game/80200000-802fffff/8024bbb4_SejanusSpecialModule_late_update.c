/* SejanusSpecialModule_late_update @ 8024bbb4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra) */
/* AI-generated. SejanusSpecialModule_late_update: exact clean rewrite.
   Evidence: Activity bits 1/4/11 set before the 80022a8c call = the same set_0812 inline as 8004c384; Ch offsets (power +0xc0, char_type +0xc4, activity +0x24c, stats +0x310) shared with 8004c384/8004669c. */
/* 801e5bf4..bf8 dereferences the owner at charge+0x2c; 801e5c04/10 and 801e5c90 use its flags at +0x28 and +0x30. */
/* 80022aac reads the vptr at activity+0xc and 80022ac8 reads the owner at +0x80. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

typedef struct PowerState { char p0[0x1d]; u8 guard; } PowerState;
typedef struct Weapon { char p0[0x24c]; Bits8 flags; } Weapon;
typedef struct Move { char p0[0xfc]; Weapon *weapon; char p100[0x118 - 0x100]; f32 rate; char p11c[0x134 - 0x11c]; int battle_mode_a; int kind; } Move;
typedef struct Charge {
    char p0[4];
    f32 charge;
    char p84[0x8c - 0x84];
    f32 need;
    f32 level;
    f32 level_max;
    char p98[0x9c - 0x98];
    f32 full;
    char pa0[0xa4 - 0xa0];
    Bits8 fa4;
    char p29[3];
    Character *owner;
    u8 x30;
} Charge;
typedef struct Ctl {
    char p0[0x28];
    Move *move;
    Character *owner;
    char p30[0x3c - 0x30];
    Character *target;
    char p40[0x64 - 0x40];
    f32 last_attack_time;
    char p68[2];
    u16 limit;
    char p6c[0x70 - 0x6c];
    Bits8 f70;
    char p71[0x7c - 0x71];
    Charge charge_state;
} Ctl;

extern struct { char p[0x753]; Bits8 f753; } D_80448bc0;
extern f32 D_80360434[3];
void Update__6ChargeFPv(Charge *a, Character *c);
void Activities_StartPowerRecharge(ActivitySlot *a, Character *c, int mode);
void Hints_SetBossSituation(void *a, int on);

static inline void set_0812(ActivitySlot *a)
{
    a->data.flags.half.f1 = 1;
    a->data.flags.half.f4 = 1;
    a->data.flags.half.f11 = 1;
}

void SejanusSpecialModule_late_update(Ctl *o)
{
    u8 r;
    u8 ok = 1;
    Move *m = o->move;
    Character *p;
    if (m->kind == 8) {
        o->last_attack_time = 0.0f;
        ok = 0;
    } else {
        if (!(o->charge_state.charge > 0.0f)) {
            r = 1;
            if (o->limit <= o->owner->health.hp && m->battle_mode_a == 6) r = 0;
            ok = r;
        } else {
            p = o->owner;
            if (p->char_type == 0x33) o->limit = p->health.hp - 300;
            else o->limit = (f32)p->health.hp - (f32)p->health.stats->max_health * 0.1f;
        }
        p = o->owner;
        if (p->activity.data.id == 0xc2) {
            if (p->state30c.b1) {
                o->charge_state.level = 0.0f;
                ok = 0;
                o->last_attack_time = D_80360434[0];
            }
        } else if (p->state30c.b1) {
            ok = 0;
            o->last_attack_time = D_80360434[0];
        } else if (!ok) {
            Character *q = o->target;
            if (q && o->charge_state.level >= o->charge_state.need) {
                if (q->weapon_kind == 4 || p->incoming) ok = 1;
                else if (q->power && q->power->guard) ok = 1;
            }
        }
    }
    r = 0;
    if (ok && o->charge_state.level >= o->charge_state.need) r = 1;
    o->charge_state.fa4.b0 = r;
    m = o->move;
    if (m->kind == 3) {
        o->charge_state.level += m->rate;
        if (o->charge_state.level > o->charge_state.level_max) o->charge_state.level = o->charge_state.level_max;
    }
    Update__6ChargeFPv(&o->charge_state, o->target);
    if (!ok) {
        o->f70.b6 = 0;
    } else if (!o->f70.b6 && o->charge_state.charge > 0.0f) {
        Bits8 *f;
        r = 1;
        o->f70.b6 = 1;
        f = &o->move->weapon->flags;
        if (!f->b2 && !f->b1) r = 0;
        if (r) {
            Activities_StartPowerRecharge(&o->owner->activity, o->target, 0);
        } else {
            p = o->owner;
            if (p->state30c.b0 && o->charge_state.charge > 0.333f * o->charge_state.full) {
                set_0812(&p->activity);
                Activities_StartPowerRecharge(&o->owner->activity, o->target, 0);
            }
        }
    }
    if (o->charge_state.charge > o->charge_state.full && D_80448bc0.f753.b2) Hints_SetBossSituation(&D_80448bc0, 0);
    else if (!(o->charge_state.charge > o->charge_state.full) && !D_80448bc0.f753.b2) Hints_SetBossSituation(&D_80448bc0, 1);
}
