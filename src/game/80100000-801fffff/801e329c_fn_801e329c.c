/* fn_801e329c @ 801e329c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued machine-tuned source (no new_var chains; the old source also
   stored a local that some paths left without a value into bit 0x80 of +0x3c, here the literal 0).
   Rage meter: records whether the power can fire (bit 0x08), clears the ready bit (0x10) on blocking states;
   when ready and able it fires and flags the character's kind-5 order, otherwise it can cancel the power and
   reset that order; while the power is active it counts time up to the limit and then calls fn_801e3810.
   Evidence: both order blocks read `ai` into a local and test kind5_order(r->ch->ai) (two different address
   expressions, so the DOL loads ai->order twice); passing the same local twice merges the loads (5 OP). */
/* 801edb2c reads the meter at +0x1a; 801edb50 sets +0x1d, and 801ee238 reads the float at +0x38. */
#include "match/ctx.h"

typedef struct Flags8 { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; } Flags8;
typedef struct Order {
    char p0[0x1c];
    int kind;
    int alt_kind;
    char p24[0x44 - 0x24];
    int state;
    char p48[0x64 - 0x48];
    Flags8 f64;
} Order;
typedef struct Ai { char p0[0xf4]; Order *order; } Ai;
typedef struct PowerState { char p0[0x1a]; s16 meter; u8 x1c, active; char p1e[0x38 - 0x1e]; f32 x38; } PowerState;
typedef struct Ch {
    char p0[0xc0];
    PowerState *power;
    char pc4[0x30c - 0xc4];
    Flags8 f30c;
    char p30d[0x548 - 0x30d];
    Ai *ai;
} Ch;
typedef struct Rage {
    char p0[4];
    Ch *ch;
    char p8[0x1c - 8];
    f32 limit;
    f32 time;
    char p24[0x3c - 0x24];
    Flags8 f3c;
} Rage;
typedef struct FrameTime { f32 a, dt; char p8[8]; } FrameTime;

extern FrameTime D_80360434;
u8 fn_801edb18(PowerState *p);
u8 Rage_is_active(PowerState *p);
void fn_801edb4c(PowerState *p);
void MeleeModule_choose_state(Order *o);
void fn_801e3810(Rage *r);

static inline Order *kind5_order(Ai *ai)
{
    Order *o = ai->order;
    if (o) {
        u8 b = 0;
        if (o->kind == 5 || o->alt_kind == 5) b = 1;
        if (b) return o;
    }
    return 0;
}

void fn_801e329c(Rage *r)
{
    r->f3c.b08 = fn_801edb18(r->ch->power);
    if (r->ch->f30c.b80 || r->ch->f30c.b20 || Rage_is_active(r->ch->power))
        r->f3c.b10 = 0;
    else if (r->ch->f30c.b40 && !r->ch->f30c.b10)
        r->f3c.b10 = 0;
    if (r->f3c.b10) {
        if (r->f3c.b08) {
            Ai *ai;
            fn_801edb4c(r->ch->power);
            ai = r->ch->ai;
            if (kind5_order(r->ch->ai)) {
                Order *o = kind5_order(ai);
                o->f64.b01 = 1;
                if (o->state != 1) MeleeModule_choose_state(o);
            }
        }
    } else {
        if (r->f3c.b80) r->ch->power->active = 0;
        if (!r->ch->power->active) {
            Ai *ai = r->ch->ai;
            if (kind5_order(r->ch->ai)) {
                Order *o = kind5_order(ai);
                if (o->f64.b01) o->f64.b01 = 0;
                if (o->state <= 1) MeleeModule_choose_state(o);
            }
        }
    }
    if (r->ch->power->active) {
        if (!r->f3c.b80) {
            r->time = r->time + D_80360434.dt;
            if (r->time > r->limit) {
                r->f3c.b80 = 1;
                fn_801e3810(r);
            }
        }
    } else {
        r->time = 0.0f;
        r->f3c.b80 = 0;
    }
}
