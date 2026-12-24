/* fn_80128ea0 @ 80128ea0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* AI-generated. fn_80128ea0: AI target scan, exact with .sdata2 literals (1.0f, 144.0f, 1e30f) instead of extern sda2 names.
   Evidence: the DOL tests t twice on the same cr0 (beq 801291bc and 801291e4) = the original if (t && t != target) inside if (t).
   Evidence: mark_scan() stores happen twice in the DOL (before and inside the mode 6 branch). */
/* GC 80128f58..84 tests eight slots of stride 0x14, each with a target and a flag at relative +0x13. The pointer at actor+0x310 leads to BattleStats.flags79. */
#include "match/ctx.h"
typedef struct ScanBits { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } ScanBits;
typedef struct Target { char p0[0x14]; float px, py, pz; char p20[0x320 - 0x20]; float reach; } Target;
typedef struct BattleStats { char p0[0x79]; ScanBits flags79; } BattleStats;
typedef struct TargetSlot { Target *t; char p4[0xf]; ScanBits f; } TargetSlot;
typedef struct ScanState { BattleStats *stats; char p4[0x60]; TargetSlot e[8]; char p104[0x119 - 0x104]; u8 nslots; } ScanState;
typedef struct Actor {
    char p0[0x14]; float px, py, pz; char p20[0x310 - 0x20]; ScanState health;
    char p42c[0x588 - 0x42c]; Target **threats; char p58c[4]; float *threat_dist; char p594[4]; int nthreats;
} Actor;
typedef struct Brain { char p0[0x118]; float dt; char p11c[0x128 - 0x11c]; ScanBits flags128; } Brain;
typedef struct Scan {
    char p0[0x24]; Actor *owner; Brain *brain; Target *target; char p30[8]; float timer; char p3c[0x74 - 0x3c]; ScanBits flags74;
    char p75[0x90 - 0x75]; Target **candidates; u32 candidate_count; char p98[0xa4 - 0x98]; int mode;
} Scan;
extern char D_80358f58[];
void fn_80127bf0(Scan *, int);
u8 fn_8012b22c(Scan *, Target *, int, int, float);
u8 fn_8012b0ac(Scan *, Target *, float);
void fn_80125968(Scan *, Target *, int, float);
Target *ActiveCharacters_FindNearestTarget(void *, Actor *);

static inline Target *held_slot(ScanState *s) {
    s8 i;
    if (s->nslots == 0) return 0;
    for (i = 0; i < 8; i++) {
        Target *t = s->e[i].t;
        if (t && s->e[i].f.a0) return t;
    }
    return 0;
}

static inline void mark_scan(Brain *b) {
    b->flags128.a4 = 1;
    b->flags128.a3 = 0;
}

void fn_80128ea0(Scan *o) {
    if (o->target) {
        fn_80127bf0(o, 0);
        return;
    }
    if (o->flags74.a6 || o->brain->flags128.a3) {
        int n;
        Target *t;
        int i;
        if (o->owner->health.stats->flags79.a1) {
            o->timer = 0.0f;
        } else {
            o->timer = 1.0f;
            o->flags74.a6 = 0;
        }
        t = held_slot(&o->owner->health);
        if (t != o->target && fn_8012b22c(o, t, 1, 1, t->reach)) {
            fn_80125968(o, t, 1, t->reach);
            return;
        }
        n = o->owner->nthreats;
        for (i = 0; i < n; i++) {
            t = o->owner->threats[i];
            if (t != o->target && fn_8012b0ac(o, t, 144.0f)) {
                fn_80125968(o, t, 1, o->owner->threat_dist[i]);
                return;
            }
        }
    } else {
        o->timer -= o->brain->dt;
        if (o->timer <= 0.0f) {
            o->timer = 1.0f;
            o->flags74.a6 = 1;
        }
    }
    if (o->target != 0) return;
    if (!o->brain->flags128.a3) return;
    mark_scan(o->brain);
    if (o->mode == 6) {
        float d;
        Target *best = 0;
        float bd = 1e30f;
        u32 k;
        mark_scan(o->brain);
        for (k = 0; k < o->candidate_count; k++) {
            Target *t = o->candidates[k];
            if (t) {
                Actor *a = o->owner;
                float dx, dy, dz;
                dy = a->py - t->py;
                dz = a->pz - t->pz;
                dx = a->px - t->px;
                d = dx * dx + dy * dy + dz * dz;
                if (d < bd && t != o->target && fn_8012b0ac(o, t, 144.0f)) {
                    bd = d;
                    best = t;
                }
            }
        }
        if (best) fn_80125968(o, best, 1, bd);
    } else {
        Target *t = ActiveCharacters_FindNearestTarget(D_80358f58, o->owner);
        if (t) {
            Actor *a = o->owner;
            float dz = a->pz - t->pz;
            float dx = a->px - t->px;
            float d = dx * dx + dz * dz;
            if (t && t != o->target) fn_80125968(o, t, 1, d);
        }
    }
    o->brain->flags128.a4 = 0;
}
