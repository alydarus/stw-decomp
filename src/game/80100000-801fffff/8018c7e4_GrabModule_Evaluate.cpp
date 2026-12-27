/* GrabModule_Evaluate @ 8018c7e4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * GC 8018c9dc..9fc starts busy at one and clears it only when both bits are clear.
 * Xbox b7fb6/b7fc0 tests then reloads the same slot. The GC indexes eight 20-byte slots and compares the zero-extended byte with signed cmpwi at 8018c8d8.
 * Xbox b80f5..b8111 and GC 8018caa0..cab8 short-circuit the RNG and pass a boolean. 8018ce94 tests its low byte. */
#include "match/ctx.h"

struct Bits {
    u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1;
};

struct Def {
    char p0[0x5c];
    s8 mullered_block_count;
    char p5d[4];
    s8 totally_mullered_block_count;
};

struct Slot {
    f32 t;
    char p4[0x10];
};

struct Health {
    Def *def;
    char p4[0xc];
    f32 dist;
    char p14[0x1c];
    s8 a;
    s8 b;
    char p32[0x36];
    Slot slot[8];
};

struct Foe {
    char p0[0xc4];
    int char_type;
    char pc8[0x234 - 0xc8];
    Bits f234;
    char p235[0x30c - 0x235];
    Bits f30c;
    char p30d[3];
    Health st;
};

struct Anim {
    char p0[0x24c];
    Bits f24c;
};

struct CombatManager {
    char p0[0xd0];
    u32 posted_types;
    int pump_mask;
    char pd8[5];
    u8 live;
    char pde[0xfc - 0xde];
    Anim *owner;
    char p100[0x18];
    f32 frame_time;
};

struct Ctl {
    char p0[0x2c];
    void *target;
    char p30[0xc];
    Bits f3c;
};

struct Ref {
    char p0[6];
    u16 uid;
};

struct AI {
    char p0[0x28];
    CombatManager *manager;
    Foe *host;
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
extern "C" void GrabModule_ChooseVictim(AI *, bool);
extern "C" void GrabModule_TryFarTarget(AI *);
extern "C" void GrabModule_TryNearTarget(AI *);
extern "C" void GrabModule_SetState(AI *, u32);
extern "C" void GrabModule_ReadNotes(AI *);

static inline u8 ref_ok(AI *a)
{
    if (a->victim == 0)
        return 0;
    if (a->victimId != a->victim->uid) {
        a->victim = 0;
        return 0;
    }
    return 1;
}

static inline s8 pending(CombatManager *o)
{
    return (o->posted_types & 4) ? o->live : 0;
}

static inline f32 slot_t(const Health *st, u8 i)
{
    return st->slot[i].t;
}

static inline void set_slot_t(Health *st, u8 i, f32 v)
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

static inline bool full(Health *st)
{
    if (st->a >= st->def->mullered_block_count || st->b >= st->def->totally_mullered_block_count)
        return true;
    return false;
}

extern "C" void GrabModule_Evaluate(AI *a)
{
    u8 i;
    CombatManager *o;

    if (!ref_ok(a) && (a->mode == 1 || a->mode == 2))
        GrabModule_SetState(a, 0);
    o = a->manager;
    o->pump_mask = 4;
    if (pending(o))
        GrabModule_ReadNotes(a);
    for (i = 0; (int)i < 8; i++) {
        if (slot_t(&a->host->st, i) <= 0.0f)
            set_slot_t(&a->host->st, i, 3.0f);
    }
    if (a->navigator->f3c.b0) {
        if (!a->f114.b1) {
            a->edgeCount++;
            a->f114.b1 = 1;
        }
    } else if (a->f114.b1) {
        a->f114.b1 = 0;
    }
    a->cooldown -= a->manager->frame_time;
    if (a->mode != 1) {
        if (a->host->char_type == 9 && full(&a->host->st) && a->host->f30c.b0 && !a->host->f234.b0)
            a->mode = 0;
    }
    if (a->mode != 0)
        return;
    if (busy(a->manager->owner)) {
        if (a->edgeCount >= a->edgeLimit) {
            a->lastVictim = 0;
            GrabModule_ChooseVictim(a, true);
        } else if (a->host->char_type == 9 && a->host->st.dist < 25.0f) {
            GrabModule_ChooseVictim(a, full(&a->host->st) || Rng_float(&sda_m6630) < 0.25f);
        }
        if (a->victim == 0 && a->f114.b3 && a->navigator->target != 0)
            GrabModule_TryNearTarget(a);
        if (a->victim == 0 && a->f114.b2 && a->cooldown <= 0.0f && a->navigator->target != 0)
            GrabModule_TryFarTarget(a);
    } else if (a->host->char_type == 9 && full(&a->host->st) && a->host->f30c.b0 && !a->host->f234.b0 &&
               a->host->st.dist < 25.0f) {
        GrabModule_ChooseVictim(a, true);
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Def, AT(Def, mullered_block_count, Shared_BattleStats, mullered_block_count) && AT(Def, totally_mullered_block_count, Shared_BattleStats, totally_mullered_block_count));
SAME_LAYOUT(Health, AT(Health, def, Shared_Health, stats) && AT(Health, dist, Shared_Health, dist_sq) && AT(Health, a, Shared_Health, muller_count_a) &&
    AT(Health, b, Shared_Health, muller_count_b));
SAME_LAYOUT(Foe, AT(Foe, char_type, Shared_Character, char_type) && AT(Foe, f234, Shared_Character, flags234) && AT(Foe, f30c, Shared_Character, state30c) &&
    AT(Foe, st, Shared_Character, health));
SAME_LAYOUT(Anim, AT(Anim, f24c, Shared_Character, activity));
SAME_LAYOUT(CombatManager, AT(CombatManager, posted_types, Shared_CombatManager, ring.posted_types) && AT(CombatManager, pump_mask, Shared_CombatManager, ring.pump_mask) && AT(CombatManager, live, Shared_CombatManager, ring.live) &&
    AT(CombatManager, owner, Shared_CombatManager, owner) && AT(CombatManager, frame_time, Shared_CombatManager, frame_time));
SAME_LAYOUT(Ref, AT(Ref, uid, Shared_Character, uid));
