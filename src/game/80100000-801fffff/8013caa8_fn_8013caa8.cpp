/* fn_8013caa8 @ 8013caa8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * Reads the events selected by the manager; kind 4 with a value of 2 or less moves state 5 and above to state 9.
 * Structural twin 8013081c in e42a817 (same First/Next/Find queue inlines over the ring at +0x8 of the
 * object at +0x28); in the Xbox build the Find step is out of line at 0x000ae180, which shows it is a helper.
 */
/* GC 8013c8f0 subscribes to message 4. Message fields and indices follow MsgSlot
 * and CombatManager in w6_types.h. GC 8013cc20 calls fn_8013d894, which writes
 * the state at +0xa8, also switched on in 8013ce10. */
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

typedef struct {
    char p0[0x28];
    CombatManager *manager;
    char p2c[0xa8 - 0x2c];
    int state;
} Brain;

extern void fn_8013d894(Brain *, int);

void fn_8013caa8(Brain *o) {
    Ev *e;

    for (e = evq_first(&o->manager->queue, 0); e != 0; e = evq_next(&o->manager->queue)) {
        switch (e->type) {
        case 4:
            if (o->state >= 5 && e->value.i <= 2) {
                fn_8013d894(o, 9);
            }
            break;
        }
    }
}
}
