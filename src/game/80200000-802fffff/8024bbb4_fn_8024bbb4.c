/* fn_8024bbb4 @ 8024bbb4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra) */
/* AI-generated. fn_8024bbb4: exact clean rewrite.
   Evidence: Activity bits 1/4/11 set before the 80022a8c call = the same set_0812 inline as 8004c384; Ch offsets (power +0xc0, char_type +0xc4, activity +0x24c, stats +0x310) shared with 8004c384/8004669c. */
/* 801e5bf4..bf8 dereferences the owner at charge+0x2c; 801e5c04/10 and 801e5c90 use its flags at +0x28 and +0x30. */
/* 80022aac reads the vptr at activity+0xc and 80022ac8 reads the owner at +0x80. */
#include "match/ctx.h"

typedef struct Bits8 { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; } Bits8;
typedef struct Activity { u16 : 1, f1 : 1, : 2, f4 : 1, : 6, f11 : 1, : 4; char p2[6]; int id; void *vtable; char p10[0x80 - 0x10]; struct Ch *owner; } Activity;
typedef struct BattleStats { char p0[0x52]; s16 max_health; } BattleStats;
typedef struct PowerState { char p0[0x1d]; u8 guard; } PowerState;
typedef struct Ch {
    char p0[0xc0];
    PowerState *power;
    int char_type;
    char pc8[0x24c - 0xc8];
    Activity activity;
    char p2d0[0x30c - 0x2d0];
    Bits8 f30c;
    char p30d[0x310 - 0x30d];
    BattleStats *stats;
    char p314[0x31a - 0x314];
    s16 hp;
    char p31c[0x5f4 - 0x31c];
    int state;
    char p5f8[0x5fd - 0x5f8];
    u8 x5fd;
} Ch;
typedef struct Weapon { char p0[0x24c]; Bits8 flags; } Weapon;
typedef struct Move { char p0[0xfc]; Weapon *weapon; char p100[0x118 - 0x100]; f32 rate; char p11c[0x134 - 0x11c]; int x134; int kind; } Move;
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
    Ch *owner;
    u8 x30;
} Charge;
typedef struct Ctl {
    char p0[0x28];
    Move *move;
    Ch *owner;
    char p30[0x3c - 0x30];
    Ch *target;
    char p40[0x64 - 0x40];
    f32 x64;
    char p68[2];
    u16 limit;
    char p6c[0x70 - 0x6c];
    Bits8 f70;
    char p71[0x7c - 0x71];
    Charge charge_state;
} Ctl;

extern struct { char p[0x753]; Bits8 f753; } D_80448bc0;
extern f32 D_80360434[3];
void Update__6ChargeFi(Charge *a, Ch *c);
void Activities_StartImpactInAirFrontOnGround(Activity *a, Ch *c, int mode);
void fn_802556a0(void *a, int on);

static inline void set_0812(Activity *a)
{
    a->f1 = 1;
    a->f4 = 1;
    a->f11 = 1;
}

void fn_8024bbb4(Ctl *o)
{
    u8 r;
    u8 ok = 1;
    Move *m = o->move;
    Ch *p;
    if (m->kind == 8) {
        o->x64 = 0.0f;
        ok = 0;
    } else {
        if (!(o->charge_state.charge > 0.0f)) {
            r = 1;
            if (o->limit <= o->owner->hp && m->x134 == 6) r = 0;
            ok = r;
        } else {
            p = o->owner;
            if (p->char_type == 0x33) o->limit = p->hp - 300;
            else o->limit = (f32)p->hp - (f32)p->stats->max_health * 0.1f;
        }
        p = o->owner;
        if (p->activity.id == 0xc2) {
            if (p->f30c.b40) {
                o->charge_state.level = 0.0f;
                ok = 0;
                o->x64 = D_80360434[0];
            }
        } else if (p->f30c.b40) {
            ok = 0;
            o->x64 = D_80360434[0];
        } else if (!ok) {
            Ch *q = o->target;
            if (q && o->charge_state.level >= o->charge_state.need) {
                if (q->state == 4 || p->x5fd) ok = 1;
                else if (q->power && q->power->guard) ok = 1;
            }
        }
    }
    r = 0;
    if (ok && o->charge_state.level >= o->charge_state.need) r = 1;
    o->charge_state.fa4.b80 = r;
    m = o->move;
    if (m->kind == 3) {
        o->charge_state.level += m->rate;
        if (o->charge_state.level > o->charge_state.level_max) o->charge_state.level = o->charge_state.level_max;
    }
    Update__6ChargeFi(&o->charge_state, o->target);
    if (!ok) {
        o->f70.b02 = 0;
    } else if (!o->f70.b02 && o->charge_state.charge > 0.0f) {
        Bits8 *f;
        r = 1;
        o->f70.b02 = 1;
        f = &o->move->weapon->flags;
        if (!f->b20 && !f->b40) r = 0;
        if (r) {
            Activities_StartImpactInAirFrontOnGround(&o->owner->activity, o->target, 0);
        } else {
            p = o->owner;
            if (p->f30c.b80 && o->charge_state.charge > 0.333f * o->charge_state.full) {
                set_0812(&p->activity);
                Activities_StartImpactInAirFrontOnGround(&o->owner->activity, o->target, 0);
            }
        }
    }
    if (o->charge_state.charge > o->charge_state.full && D_80448bc0.f753.b20) fn_802556a0(&D_80448bc0, 0);
    else if (!(o->charge_state.charge > o->charge_state.full) && !D_80448bc0.f753.b20) fn_802556a0(&D_80448bc0, 1);
}
