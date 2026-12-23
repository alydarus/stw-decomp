/* fn_8012c770 @ 8012c770  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * Reads the events for bit 1 << +0x1c; kind 2 stores the payload at +0x3c and points the record at
 * +0x10c of the queue owner at it (count at +0x355 moved over), kind 4 sets +0x48.
 * Structural twin 8013081c in e42a817 (same First/Next/Find queue inlines over the ring at +0x8 of the
 * object at +0x28); in the Xbox build the Find step is out of line at 0x000ae180, which shows it is a helper.
 * GC 8025fd10 uses the same queue iteration; Xbox 0xae180 performs the search out of line. The payload and destination have distinct roles in ref_into.
 * GC kind 2 interprets the event payload as the record passed to ref_into; other event kinds store an integer in the same union.
 */
/* MsgSlot and CombatManager in w6_types.h give the ten-slot ring layout and
 * reader fields. GC 8012c6f4 sets pump_mask, 8012c4a4 installs module 0x16 and
 * the ranged helper. GC 8012cac8 tests the close-range flag and shot delay.
 * GC 8012bf18 transfers the attacker count and clears the shot parameters, as
 * in 8012c1e8. GC 800a5cf4..800a5d30 counts up to BattleStats.missile_skill. */
#include "match/ctx.h"

extern "C" {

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

typedef struct {
    char p0[0x355];
    u8 attackers;
} Target;

typedef struct {
    char p0[0x5c8];
    u8 missileSkillCount;
} Owner;

typedef struct {
    Target *target;
    Owner *owner;
    char p8[4];
    f32 shotParam;
    f32 *timer;
    char p14;
    u8 useShotParam;
} Shooting;

typedef struct {
    char p0[8];
    EvQ queue;
    char pe0[0x10c - 0xe0];
    Shooting *ranged_helper;
} CombatManager;

typedef struct {
    char p0[0x1c];
    int moduleId;
    char p20[0x28 - 0x20];
    CombatManager *manager;
    char p2c[0x3c - 0x2c];
    Target *target;
    char p40[4];
    f32 shotDelay;
    u8 closeRange;
} RangedModule;

/* make t point at r, moving the +0x355 count from the old target to r */
static inline void ref_into(Target *r, Shooting *t) {
    if (t->target != r) {
        if (t->target != 0) {
            t->target->attackers--;
        }
        t->target = r;
        if (t->target != 0) {
            t->target->attackers++;
        }
        t->owner->missileSkillCount = 0;
    }
    t->shotParam = 0.0f;
    t->timer = 0;
    t->useShotParam = 0;
}

void fn_8012c770(RangedModule *o) {
    Ev *e;

    for (e = evq_first(&o->manager->queue, 1 << o->moduleId); e != 0; e = evq_next(&o->manager->queue)) {
        switch (e->type) {
        case 4:
            if (e->value.i <= 2) {
                o->closeRange = 1;
            }
            break;
        case 2:
            o->target = static_cast<Target *>(e->payload.p);
            ref_into(o->target, o->manager->ranged_helper);
            o->shotDelay = 0.0f;
            break;
        }
    }
}
}
