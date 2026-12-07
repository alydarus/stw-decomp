/* fn_801e72d8 @ 801e72d8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Reads the events of all kinds; kind 2 stores the payload, kind 4 copies four floats at +0x14 of the
 * payload or of +0x2c into +0x54 and keeps the count at +0xa4. Xbox 0x000c3600 has the same switch.
 * Structural twin 8013081c in e42a817 (same First/Next/Find queue inlines over the ring at +0x8 of the
 * object at +0x28); in the Xbox build the Find step is out of line at 0x000ae180, which shows it is a helper. */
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
    char p0[0x14];
    f32 x14;
    f32 x18;
    f32 x1c;
    f32 x20;
    char p24[0x254 - 0x24];
    int x254;
} T801e72d8;

typedef struct {
    char p0[0x28];
    EvH *x28;
    T801e72d8 *x2c;
    char p30[0x3c - 0x30];
    void *x3c;
    char p40[0x54 - 0x40];
    f32 x54;
    f32 x58;
    f32 x5c;
    f32 x60;
    char p64[0x80 - 0x64];
    f32 x80;
    f32 x84;
    char p88[0xa4 - 0x88];
    s8 xa4;
} O801e72d8;

/* copy the four floats at +0x14 of t into +0x54 */
static inline void take_x14(O801e72d8 *o, T801e72d8 *t) {
    o->x54 = t->x14;
    o->x58 = t->x18;
    o->x5c = t->x1c;
    o->x60 = t->x20;
}

void fn_801e72d8(O801e72d8 *o) {
    Ev *e;

    for (e = evq_first(&o->x28->x8, 0); e != 0; e = evq_next(&o->x28->x8)) {
        switch (e->xc) {
        case 2:
            o->x3c = e->x0.p;
            break;
        case 4:
            if (e->x4.i == 8) {
                o->xa4 = -1;
                o->x84 = o->x80 - 5.0f;
                take_x14(o, e->x0.p);
            } else {
                o->xa4++;
                if (o->x2c->x254 == 0x3e) {
                    if (e->x4.i <= 4) {
                        take_x14(o, e->x0.p);
                    } else {
                        take_x14(o, o->x2c);
                    }
                }
            }
            break;
        }
    }
}
