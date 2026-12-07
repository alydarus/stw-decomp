/* fn_80241cd8 @ 80241cd8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Reads the events of all kinds; kind 2 stores the payload at +0x3c and sets mode 7 when it is not null,
 * kind 4 below 5 reloads +0x120 from the first float at 0x80360434 (the table of 80147d30).
 * Structural twin 8013081c in e42a817 (same First/Next/Find queue inlines over the ring at +0x8 of the
 * object at +0x28); in the Xbox build the Find step is out of line at 0x000ae180, which shows it is a helper.
 * GC 8018d4f4 takes an unsigned mode; the kind-2 branch passes 7.
 * GC 80241e78 lis r3, -0x7fca references D_80360434.
 * GC 80241e64 calls mode_set at 8018d4f4; the callee stores its mode at +0x11c.
 */
#include "match/ctx.h"

extern "C" {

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

typedef struct { f32 x0, x4, x8, xc, x10; } T80360434;
extern T80360434 D_80360434;

typedef struct {
    char p0[0x28];
    EvH *x28;
    char p2c[0x3c - 0x2c];
    void *x3c;
    char p40[0x120 - 0x40];
    f32 x120;
} O80241cd8;

extern void mode_set(O80241cd8 *, u32);

void fn_80241cd8(O80241cd8 *o) {
    Ev *e;

    for (e = evq_first(&o->x28->x8, 0); e != 0; e = evq_next(&o->x28->x8)) {
        switch (e->xc) {
        case 2:
            o->x3c = e->x0.p;
            if (o->x3c != 0) {
                mode_set(o, 7);
            }
            break;
        case 4:
            if (e->x4.i < 5) {
                o->x120 = D_80360434.x0;
            }
            break;
        }
    }
}
}
