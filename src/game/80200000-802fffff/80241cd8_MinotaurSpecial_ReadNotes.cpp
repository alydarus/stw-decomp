/* MinotaurSpecial_ReadNotes @ 80241cd8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Reads the events of all kinds; kind 2 stores the payload at +0x3c and sets mode 7 when it is not null,
 * kind 4 below 5 reloads +0x120 from the first float at 0x80360434 (the table of 80147d30).
 * Structural twin 8013081c in e42a817 (same First/Next/Find queue inlines over the ring at +0x8 of the
 * object at +0x28); in the Xbox build the Find step is out of line at 0x000ae180, which shows it is a helper.
 * GC 8018d4f4 takes an unsigned mode; the kind-2 branch passes 7.
 * GC 80241e78 lis r3, -0x7fca references D_80360434.
 * GC 80241e64 calls mode_set at 8018d4f4; the callee stores its mode at +0x11c.
 */
/* The object is the module 800e55f4 calls MinotaurSpecialModule (constructor 8023f624). manager is its CombatManager:
   the ring at +8, posted types, pump bit and cursors are those of w6_types.h (MsgSlot). target: the payload of a
   message of kind 2. */
#include "match/ctx.h"

extern "C" {

/* 0x14-byte queued event */
typedef struct {
    union { void *p; int i; } x0;   /* payload */
    union { int i; u8 b; } x4;      /* value */
    u8 is_free;                     /* 1 once used */
    u8 flag;
    char pa[2];
    int kind;                       /* kind (one bit) */
    u32 listeners;                  /* bits of the readers that have had it */
} Ev;

/* ring of ten events */
typedef struct {
    Ev ring[10];
    int posted_types;
    u32 pump_mask;                    /* kinds accepted */
    u32 pump_bit;                    /* bit of the current reader */
    s8 ring_cursor;                 /* read position */
    u8 ring_live;                   /* count */
    s8 ring_write;                  /* write position */
} EvQ;

typedef struct { char p0[8]; EvQ queue; } EvH;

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
    ev->kind = 1;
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
            if (!evq_accepts(q, q->ring[q->ring_cursor].kind)) {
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

typedef struct { f32 x0, x4, x8, xc, x10; } T80360434;
extern T80360434 D_80360434;

typedef struct {
    char p0[0x28];
    EvH *manager;
    char p2c[0x3c - 0x2c];
    void *target;
    char p40[0x120 - 0x40];
    f32 next_time;
} O80241cd8;

extern void GrabModule_SetState(O80241cd8 *, u32);

void MinotaurSpecial_ReadNotes(O80241cd8 *o) {
    Ev *e;

    for (e = evq_first(&o->manager->queue, 0); e != 0; e = evq_next(&o->manager->queue)) {
        switch (e->kind) {
        case 2:
            o->target = e->x0.p;
            if (o->target != 0) {
                GrabModule_SetState(o, 7);
            }
            break;
        case 4:
            if (e->x4.i < 5) {
                o->next_time = D_80360434.x0;
            }
            break;
        }
    }
}
}
