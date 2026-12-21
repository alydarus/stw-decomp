/* fn_8018c7e4 @ 8018c7e4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC w6_types.h gives CombatManager and the block counters. 8018cee0 checks last victim and sets mode 1. 8018d0d0 starts the cooldown. The rising edge at navigator +0x3c increments +0x118 here, up to the test against +0x116.
 * GC 8018c9dc..9fc starts busy at one and clears it only when both bits are clear.
 * Xbox b7fb6/b7fc0 tests then reloads the same slot. The GC indexes eight 20-byte slots and compares the zero-extended byte with signed cmpwi at 8018c8d8.
 * Xbox b80f5..b8111 and GC 8018caa0..cab8 short-circuit the RNG and pass a boolean. 8018ce94 tests its low byte. */
#include "match/ctx.h"

struct Bits {
    u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1;
};

struct Def {
    char p0[0x5c];
    s8 mulleredBlockCount;
    char p5d[4];
    s8 totallyMulleredBlockCount;
};

struct Slot {
    f32 t;
    char p4[0x10];
};

struct Stats {
    Def *def;
    char p4[0xc];
    f32 dist;
    char p14[0x1c];
    s8 mullerCountA;
    s8 mullerCountB;
    char p32[0x36];
    Slot slot[8];
};

struct Foe {
    char p0[0xc4];
    int charType;
    char pc8[0x234 - 0xc8];
    Bits f234;
    char p235[0x30c - 0x235];
    Bits f30c;
    char p30d[3];
    Stats st;
};

struct Anim {
    char p0[0x24c];
    Bits f24c;
};

struct CombatManager {
    char p0[0xd0];
    u32 postedTypes;
    int pumpMask;
    char pd8[5];
    u8 live;
    char pde[0xfc - 0xde];
    Anim *owner;
    char p100[0x18];
    f32 frameTime;
};

struct Ctl {
    char p0[0x2c];
    void *target;
    char p30[0xc];
    Bits f3c;
};

struct Ref {
    char p0[6];
    u16 id;
};

struct AI {
    char p0[0x28];
    CombatManager *manager;
    Foe *character;
    Ctl *navigator;
    char p34[0xf8 - 0x34];
    Ref *victim;
    u32 victimId;
    int lastVictim;
    char p104[4];
    f32 cooldown;
    char p10c[8];
    Bits f114;
    char p115;
    s8 edgeLimit;
    char p117;
    s8 edgeCount;
    char p119[3];
    int mode;
};

extern "C" int sda_m6630;
extern "C" f32 Rng_float(int *);
extern "C" void fn_8018cbd4(AI *, bool);
extern "C" void fn_8018d0d0(AI *);
extern "C" void near_scale_compound(AI *);
extern "C" void mode_set(AI *, u32);
extern "C" void fn_8018d5b4(AI *);

static inline u8 ref_ok(AI *a)
{
    if (a->victim == 0)
        return 0;
    if (a->victimId != a->victim->id) {
        a->victim = 0;
        return 0;
    }
    return 1;
}

static inline s8 pending(CombatManager *o)
{
    return (o->postedTypes & 4) ? o->live : 0;
}

static inline f32 slot_t(const Stats *st, u8 i)
{
    return st->slot[i].t;
}

static inline void set_slot_t(Stats *st, u8 i, f32 v)
{
    if (v != slot_t(st, i))
        st->slot[i].t = v;
}

static inline u8 busy(Anim *an)
{
    u8 r = 1;
    if (!an->f24c.b2) {
        if (!an->f24c.b1)
            r = 0;
    }
    return r;
}

static inline bool full(Stats *st)
{
    if (st->mullerCountA >= st->def->mulleredBlockCount || st->mullerCountB >= st->def->totallyMulleredBlockCount)
        return true;
    return false;
}

extern "C" void fn_8018c7e4(AI *a)
{
    u8 i;
    CombatManager *o;

    if (!ref_ok(a) && (a->mode == 1 || a->mode == 2))
        mode_set(a, 0);
    o = a->manager;
    o->pumpMask = 4;
    if (pending(o))
        fn_8018d5b4(a);
    for (i = 0; (int)i < 8; i++) {
        if (slot_t(&a->character->st, i) <= 0.0f)
            set_slot_t(&a->character->st, i, 3.0f);
    }
    if (a->navigator->f3c.b0) {
        if (!a->f114.b1) {
            a->edgeCount++;
            a->f114.b1 = 1;
        }
    } else if (a->f114.b1) {
        a->f114.b1 = 0;
    }
    a->cooldown -= a->manager->frameTime;
    if (a->mode != 1) {
        if (a->character->charType == 9 && full(&a->character->st) && a->character->f30c.b0 && !a->character->f234.b0)
            a->mode = 0;
    }
    if (a->mode != 0)
        return;
    if (busy(a->manager->owner)) {
        if (a->edgeCount >= a->edgeLimit) {
            a->lastVictim = 0;
            fn_8018cbd4(a, true);
        } else if (a->character->charType == 9 && a->character->st.dist < 25.0f) {
            fn_8018cbd4(a, full(&a->character->st) || Rng_float(&sda_m6630) < 0.25f);
        }
        if (a->victim == 0 && a->f114.b3 && a->navigator->target != 0)
            near_scale_compound(a);
        if (a->victim == 0 && a->f114.b2 && a->cooldown <= 0.0f && a->navigator->target != 0)
            fn_8018d0d0(a);
    } else if (a->character->charType == 9 && full(&a->character->st) && a->character->f30c.b0 && !a->character->f234.b0 &&
               a->character->st.dist < 25.0f) {
        fn_8018cbd4(a, true);
    }
}
