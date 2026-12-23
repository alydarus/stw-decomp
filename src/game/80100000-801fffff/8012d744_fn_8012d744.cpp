/* fn_8012d744 @ 8012d744  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * Views: the character at +0x2c is the full 0xea0-byte object (callees read +0x34c at 8012ddc8 and +0x352 at
 * 8012ed60), its battle record is 0x84 bytes, D_80360434 is the 0x14-byte {f32, f32, u8, f32, f32} block, and this
 * object's helpers read no further than +0x76 (8012d9a4, 8012dd84, 8012dc4c, 8012e744, 8012ee94).
 * Reads the events for bit 1 << +0x1c and hands each kind to the helpers of this object (fn_8012dd2c,
 * BlockModule_recompute, fn_8012e6ac, fn_8012e348, fn_8012ed40). Xbox 0x000b42e0 has the same switch.
 * Structural twin 8013081c (same First/Next/Find queue inlines over the ring at +0x8 of the
 * object at +0x28); in the Xbox build the Find step is out of line at 0x000ae180, which shows it is a helper. */
/* GC 8012d4b4 selects the message mask. Queue layout, activity ID, and owner
 * follow w6_types.h. GC 8012f3d0 tests wanted_octant at +0x76, 8012e6ac
 * checks next_time at +0x50. GC 8012d9f4 timestamps message 4 with argument 5.
 * The branch at 8012d958 targets fn_8012ed40. */
/* GC 8005de00 gives the character stride; 80073078..88 and the distinct base in 8007496c bound the clock. Reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"

/* 0x14-byte queued event */
typedef struct {
    union { void *p; int i; } payload;   /* payload */
    union { int i; u8 b; } value;      /* value */
    u8 is_free;                          /* 1 once used */
    u8 flag;
    char pa[2];
    int type;                         /* kind (one bit) */
    u32 listeners;                        /* bits of the readers that have had it */
} Ev;

/* ring of ten events */
typedef struct {
    Ev ring[10];
    int posted_types;
    u32 pump_mask;                        /* kinds accepted */
    u32 pump_bit;                        /* bit of the current reader */
    s8 ring_cursor;                         /* read position */
    u8 ring_live;                         /* count */
    s8 ring_write;                         /* write position */
} EvQ;

typedef struct { char p0[8]; EvQ queue; } CombatManager;

static inline u32 evq_accepts(EvQ *q, u32 kind) {
    kind = q->pump_mask & kind;
    return kind;
}

/* advance the read position; 0 once it meets the write position */
static inline u8 evq_step(EvQ *q) {
    if (++q->ring_cursor == 10) {
        q->ring_cursor = 0;
    }
    return q->ring_cursor != q->ring_write;
}

/* this reader has had the event already: mark it used (kind 1) and drop it from the count */
static inline void evq_retire(EvQ *q, Ev *ev) {
    ev->is_free = 1;
    ev->type = 1;
    ev->flag = 0;
    q->ring_live--;
}

/* from the read position, the next unused event this reader has not had and whose kind is accepted */
static inline Ev *evq_find(EvQ *q) {
    u8 again;

    do {
        Ev *ev;

        again = 0;
        while (q->ring[q->ring_cursor].is_free) {
            if (!evq_step(q)) {
                return 0;
            }
        }
        ev = &q->ring[q->ring_cursor];
        if (ev->listeners & q->pump_bit) {
            again = 1;
            evq_retire(q, ev);
        } else {
            ev->listeners |= q->pump_bit;
            if (!evq_accepts(q, q->ring[q->ring_cursor].type)) {
                again = 1;
                if (!evq_step(q)) {
                    return 0;
                }
            }
        }
    } while (again);
    return &q->ring[q->ring_cursor];
}

static inline Ev *evq_first(EvQ *q, u32 bit) {
    q->ring_cursor = q->ring_write;
    q->pump_bit = bit;
    return evq_find(q);
}

static inline Ev *evq_next(EvQ *q) {
    if (!evq_step(q)) {
        return 0;
    }
    return evq_find(q);
}

/* flag byte, first field = bit 0x80 */
typedef struct {
    u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1;
    u8 b3 : 1, b2 : 1, b1 : 1, b0 : 1;
} F8;

struct Attacker {
    char p0[0x254];
    int activityId;
};

/* battle record of 0x84 bytes (8009f578..8009f580, indexed from 0x803c2e54 and stored at Health+0); the bit names come from
 * include/include/battle_stats_bits.h: BS_CAN_BASH = +0x79 mask 0x01, BS_CAN_KICK = +0x7a mask 0x80 */
typedef struct {
    char p0[0x79];
    struct { u8 : 7; u8 can_bash : 1; } flags79;
    struct { u8 can_kick : 1; u8 : 7; } flags7a;
    char p7b[0x84 - 0x7b];
} BattleStats;

/* the character (0xea0 bytes, constructed by __construct_new_array at 8005de00); its Health starts at +0x310
 * with the battle record pointer; the callees read up to +0x352 (8012ed5c) */
typedef struct {
    char p0[0x310];
    BattleStats *stats;
    char p314[0xea0 - 0x314];
} Character;

typedef struct {
    char p0[0x1c];
    int moduleId;
    char p20[0x28 - 0x20];
    CombatManager *manager;
    Character *owner;
    char p30[0x50 - 0x30];
    f32 next_time;
    char p54[0x68 - 0x54];
    f32 lastType4Arg5Time;
    char p6c[0x74 - 0x6c];
    F8 flags;
    char p75;
    u8 wanted_octant;
} BlockModule;

/* 0x14 bytes: fn_80073034 writes all five fields (80073078..80073088), +0x8 only by stb/lbz; next symbol at +0x14 */
typedef struct { f32 now, step; u8 x8; f32 xc, x10; } Clock;
extern Clock D_80360434;

extern "C" void Reset__11BlockModuleFv(BlockModule *);
extern "C" void Stop__11BlockModuleFv(BlockModule *);
extern "C" void fn_8012e6ac(BlockModule *, void *, int);
extern "C" void fn_8012e348(BlockModule *, void *);
extern "C" void fn_8012ed40(BlockModule *, void *, int);

static inline int activityId(Attacker *t) {
    return t->activityId;
}

static inline u8 can_bash_or_kick(BattleStats *s) {
    u8 r = 0;

    if (s->flags79.can_bash || s->flags7a.can_kick) {
        r = 1;
    }
    return r;
}

extern "C" void fn_8012d744(BlockModule *o) {
    Ev *e;

    for (e = evq_first(&o->manager->queue, 1 << o->moduleId); e != 0; e = evq_next(&o->manager->queue)) {
        switch (e->type) {
        case 0x1000:
            Reset__11BlockModuleFv(o);
            Stop__11BlockModuleFv(o);
            break;
        case 8:
            switch (e->value.i) {
            case 0:
            case 1:
            case 2:
            case 4:
                fn_8012e6ac(o, e->payload.p, e->value.i);
                break;
            case 6:
                if (!o->flags.b4) {
                    break;
                }
                /* fall through */
            case 5:
                fn_8012e348(o, e->payload.p);
                break;
            }
            break;
        case 0x4000:
            fn_8012ed40(o, e->payload.p, e->value.i);
            break;
        case 0x80000:
            if (can_bash_or_kick(o->owner->stats)) {
                o->flags.b1 = e->value.b;
                o->wanted_octant = e->payload.i;
            }
            break;
        case 4:
            if (e->payload.p != 0 && e->value.i <= 2 && activityId(static_cast<Attacker *>(e->payload.p)) == 0x24) {
                Reset__11BlockModuleFv(o);
                Stop__11BlockModuleFv(o);
            }
            if (e->value.i == 5) {
                o->lastType4Arg5Time = D_80360434.now;
            }
            o->next_time = 0.0f;
            Stop__11BlockModuleFv(o);
            break;
        }
    }
}
