/* Ent_SUCK_POWER_Think @ 8003986c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   AI-generated. Clean C++ rewrite of the opt_propagation/opt_lifetimes/opt_common_subs-off register
   transliteration (no pragmas): update of a grab between two fighters.
   Evidence:
   - release() is the same block three times in the DOL (clear flag 0x40 at +0x1c; x50 -> holder flag 0x10 at
     +0x239; fn_800666ac(this); Character_SetOrder(f, f->x554, 1) when still held by this): one inline member.
   - engaged() (react flags 0x20 || 0x40 into a u8, li/li/clrlwi.) always reads the byte relative to the fighter
     (lbz 0x24c(f)), so it is a Character member; the state reads go through `React *r = &f->react` (addi first,
     load folded to 0x254 by the peephole) and r is the call argument.
   - 80021bb4/80021bd0 read React +0x0c/+0x80. The second argument to 800440ec is a pointer (lwz +0x18 at 80044140).
   - Xbox 934ea/93562/9356f call the same release routine at 90660.
   - 3.0f checked by hand in .sdata2 (r2-0x7c18); dt = D_80360434[1]. */
/* Field names: power (character_generated.h); order_default (80044474). */
/* Class: the loader switch of 80067ad0 sends entity type 216 to 80271e24, which builds this class (vtable
   80311fe0); the Xbox build names type 216 ET_SUCK_POWER; its think reads the power of the target (Character
   +0xc0). Think: slot +0x120, the only activity call of 80043dc8, whose text is "CHARACTER::think.  Activity has
   no owning character". */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

struct Bits {
    u8 m80 : 1, m40 : 1, m20 : 1, m10 : 1, m08 : 1, m04 : 1, m02 : 1, m01 : 1;
};

struct Action;

struct React {
    Bits b0;
    Bits b1;
    u8 p2[6];
    int state;
    u8 p0c[0x84 - 0x0c];
};

struct Stats {
    u8 p0[0x1a];
    s16 power;
};

struct Ent_SUCK_POWER;

struct Character {
    u8 p0[0xc0];
    Stats *stats;
    u8 pc4[0x234 - 0xc4];
    Bits f234;
    u8 p235[0x239 - 0x235];
    Bits f239;
    u8 p23a[0x24c - 0x23a];
    React react;
    u8 p2d0[0x53c - 0x2d0];
    Ent_SUCK_POWER *holder;
    u8 p540[0x554 - 0x540];
    Action *order_default;
    u8 engaged() {
        u8 r = 0;
        if (react.b0.m20 || react.b0.m40) r = 1;
        return r;
    }
};

extern "C" {
extern f32 D_80360434[];
void Entity_trigger_target_as_self(Ent_SUCK_POWER *g);
void Character_SetOrder(Character *f, Action *a, int b);
void Activities_StartFallLoop(React *r);
void Activities_StartPowerDrain(React *r, Character *by);
void Activities_StartSuckPower(React *r, Character *by);
}

struct Ent_SUCK_POWER {
    u8 p0[0x1c];
    Bits flags;
    u8 p1d[3];
    Character *f;
    u8 p24[0x50 - 0x24];
    void *x50;
    u8 p54[4];
    Character *other;
    f32 timer;
    u8 had_no_power;

    void release() {
        flags.m40 = 0;
        Character *fi = f;
        if (x50) fi->f239.m10 = 1;
        Entity_trigger_target_as_self(this);
        if (!flags.m40 && fi->holder == this) Character_SetOrder(fi, fi->order_default, 1);
    }
};

extern "C" void Think__14Ent_SUCK_POWERFv(Ent_SUCK_POWER *g)
{
    if (g->had_no_power) {
        g->release();
    } else if (g->f->engaged()) {
        if (g->other->stats->power <= 0) {
            g->timer += D_80360434[1];
            if (g->timer > 3.0f && g->f->f234.m80) {
                Character *f = g->f;
                f->react.b0.m40 = 1;
                f->react.b0.m08 = 1;
                f->react.b1.m10 = 1;
                Activities_StartFallLoop(&g->f->react);
                g->release();
            } else if (!g->f->f234.m80) {
                g->release();
            }
        } else {
            React *r = &g->f->react;
            if (r->state != 0x65 && g->f->engaged()) Activities_StartPowerDrain(r, g->other);
        }
    }
    Character *o = g->other;
    if (o->stats->power > 0 && g->f->react.state == 0x65) {
        React *r = &o->react;
        if (r->state != 0x66 && o->engaged()) Activities_StartSuckPower(r, g->f);
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(React, AT(React, b1, Shared_ActivitySlot, data.flags.byte.lo) && AT(React, state, Shared_ActivitySlot, data.id) && sizeof(React) == sizeof(Shared_ActivitySlot));
SAME_LAYOUT(Character, AT(Character, stats, Shared_Character, power) && AT(Character, f234, Shared_Character, flags234) && AT(Character, f239, Shared_Character, flags239) &&
    AT(Character, react, Shared_Character, activity) && AT(Character, holder, Shared_Character, order_cur) && AT(Character, order_default, Shared_Character, order_default));
