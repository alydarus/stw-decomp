/* fn_80164288 @ 80164288  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a near match)
 * Reads the events for bit 0x10000000 from the queue at +0x8 of the object itself; kind 0x2000 copies +0x11c to
 * +0x120. The First/Next/Find queue inlines are those of the exact 8012d744; the Xbox build has the Find step out of line at 0x000ae180, which shows it is a helper.
 * Grey decision: the queue pointer is taken again before the loop (q = &o->x8 twice). Evidence: the DOL forms
 * addi r4,r3,8 at entry for the first Find and again after it, before branching to the loop (0x80164288 and
 * 0x801643b4); with one assignment the second addi disappears (171 words), and with no local every access folds
 * into r3. */
#include "match/ctx.h"

/* 0x14-byte queued event */
typedef struct {
    union { void *p; int i; } x0;   /* payload */
    union { int i; u8 b; } x4;      /* value */
    u8 x8;                          /* 1 once used */
    u8 x9;
    char pa[2];
    int xc;                         /* kind (one bit) */
    u32 x10;                        /* bits of the readers that have had it */
} Ev;

/* ring of ten events */
typedef struct {
    Ev x0[10];
    int xc8;
    u32 xcc;                        /* kinds accepted */
    u32 xd0;                        /* bit of the current reader */
    s8 xd4;                         /* read position */
    u8 xd5;                         /* count */
    s8 xd6;                         /* write position */
} EvQ;

typedef struct { char p0[8]; EvQ x8; } EvH;

static inline u32 evq_accepts(EvQ *q, u32 kind) {
    kind = q->xcc & kind;
    return kind;
}

/* advance the read position; 0 once it meets the write position */
static inline u8 evq_step(EvQ *q) {
    if (++q->xd4 == 10) {
        q->xd4 = 0;
    }
    return q->xd4 != q->xd6;
}

/* this reader has had the event already: mark it used (kind 1) and drop it from the count */
static inline void evq_retire(EvQ *q, Ev *ev) {
    ev->x8 = 1;
    ev->xc = 1;
    ev->x9 = 0;
    q->xd5--;
}

/* from the read position, the next unused event this reader has not had and whose kind is accepted */
static inline Ev *evq_find(EvQ *q) {
    u8 again;

    do {
        Ev *ev;

        again = 0;
        while (q->x0[q->xd4].x8) {
            if (!evq_step(q)) {
                return 0;
            }
        }
        ev = &q->x0[q->xd4];
        if (ev->x10 & q->xd0) {
            again = 1;
            evq_retire(q, ev);
        } else {
            ev->x10 |= q->xd0;
            if (!evq_accepts(q, q->x0[q->xd4].xc)) {
                again = 1;
                if (!evq_step(q)) {
                    return 0;
                }
            }
        }
    } while (again);
    return &q->x0[q->xd4];
}

static inline Ev *evq_first(EvQ *q, u32 bit) {
    q->xd4 = q->xd6;
    q->xd0 = bit;
    return evq_find(q);
}

static inline Ev *evq_next(EvQ *q) {
    if (!evq_step(q)) {
        return 0;
    }
    return evq_find(q);
}

typedef struct {
    char p0[8];
    EvQ x8;
    char pe0[0x11c - 0xe0];
    int x11c;
    int x120;
} O80164288;

void fn_80164288(O80164288 *o) {
    EvQ *q;
    Ev *e;

    q = &o->x8;
    e = evq_first(q, 0x10000000);
    q = &o->x8;
    for (; e != 0; e = evq_next(q)) {
        switch (e->xc) {
        case 0x2000:
            o->x120 = o->x11c;
            break;
        }
    }
}
