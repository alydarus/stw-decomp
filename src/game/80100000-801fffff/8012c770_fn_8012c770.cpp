/* fn_8012c770 @ 8012c770  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Reads the events for bit 1 << +0x1c; kind 2 stores the payload at +0x3c and points the record at
 * +0x10c of the queue owner at it (count at +0x355 moved over), kind 4 sets +0x48.
 * Structural twin 8013081c in e42a817 (same First/Next/Find queue inlines over the ring at +0x8 of the
 * object at +0x28); in the Xbox build the Find step is out of line at 0x000ae180, which shows it is a helper.
 * GC 8025fd10 uses the same queue iteration; Xbox 0xae180 performs the search out of line. The payload and destination have distinct roles in ref_into.
 * GC kind 2 interprets the event payload as the record passed to ref_into; other event kinds store an integer in the same union.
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

typedef struct {
    char p0[0x355];
    u8 x355;
} R8012c770;

typedef struct {
    char p0[0x5c8];
    u8 x5c8;
} U8012c770;

typedef struct {
    R8012c770 *x0;
    U8012c770 *x4;
    char p8[4];
    f32 xc;
    int x10;
    char p14;
    u8 x15;
} T8012c770;

typedef struct {
    char p0[8];
    EvQ x8;
    char pe0[0x10c - 0xe0];
    T8012c770 *x10c;
} H8012c770;

typedef struct {
    char p0[0x1c];
    int x1c;
    char p20[0x28 - 0x20];
    H8012c770 *x28;
    char p2c[0x3c - 0x2c];
    R8012c770 *x3c;
    char p40[4];
    f32 x44;
    u8 x48;
} O8012c770;

/* make t point at r, moving the +0x355 count from the old target to r */
static inline void ref_into(R8012c770 *r, T8012c770 *t) {
    if (t->x0 != r) {
        if (t->x0 != 0) {
            t->x0->x355--;
        }
        t->x0 = r;
        if (t->x0 != 0) {
            t->x0->x355++;
        }
        t->x4->x5c8 = 0;
    }
    t->xc = 0.0f;
    t->x10 = 0;
    t->x15 = 0;
}

void fn_8012c770(O8012c770 *o) {
    Ev *e;

    for (e = evq_first(&o->x28->x8, 1 << o->x1c); e != 0; e = evq_next(&o->x28->x8)) {
        switch (e->xc) {
        case 4:
            if (e->x4.i <= 2) {
                o->x48 = 1;
            }
            break;
        case 2:
            o->x3c = static_cast<R8012c770 *>(e->x0.p);
            ref_into(o->x3c, o->x28->x10c);
            o->x44 = 0.0f;
            break;
        }
    }
}
}
