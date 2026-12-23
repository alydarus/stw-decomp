/* fn_801e0da8 @ 801e0da8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by alydarus (AI-generated: Claude Opus 5.6)
 * Reads the events of all kinds: 0x1000000 hands the payload to fn_801e1190 or fn_801e1128,
 * 0x80000 copies the byte to bit 0x80 of +0xde, 8/5 clears +0xb0, 4 counts +0xd4 while +0xc0 is null.
 * Xbox 0x000b5200 has the same switch.
 * Structural twin 8013081c in e42a817 (same First/Next/Find queue inlines over the ring at +0x8 of the
 * object at +0x28); in the Xbox build the Find step is out of line at 0x000ae180, which shows it is a helper.
 * GC 801e113c preserves r4 and 801e116c/801e1174 store it as both payload fields; Xbox 0xb5200 uses the same event switch.
 * GC 801e0f4c calls fn_801e1190 at 801e1190; the callee reads +0x44 through r4.
 * GC 801e0f5c calls fn_801e1128 at 801e1128.
 */
/* Names: the module as in 801e3e8c and 801e441c. */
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

/* flag byte, first field = bit 0x80 */
typedef struct {
    u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1;
    u8 b3 : 1, b2 : 1, b1 : 1, b0 : 1;
} F8;

typedef struct {
    char p0[0x28];
    EvH *manager;
    char p2c[0xb0 - 0x2c];
    void *order;
    char pb4[0xc0 - 0xb4];
    void *pickup;
    char pc4[0xd4 - 0xc4];
    f32 xd4;
    char pd8[0xde - 0xd8];
    F8 xde;
} O801e0da8;

extern void fn_801e1190(O801e0da8 *, void *);
extern void fn_801e1128(O801e0da8 *, void *);

void fn_801e0da8(O801e0da8 *o) {
    Ev *e;

    for (e = evq_first(&o->manager->x8, 0); e != 0; e = evq_next(&o->manager->x8)) {
        switch (e->xc) {
        case 0x1000000:
            if (e->x4.b) {
                fn_801e1190(o, e->x0.p);
            } else {
                fn_801e1128(o, e->x0.p);
            }
            break;
        case 0x80000:
            o->xde.b7 = e->x4.b;
            break;
        case 8:
            if (e->x4.i == 5) {
                o->order = 0;
            }
            break;
        case 4:
            if (o->pickup == 0) {
                o->xd4 += 1.0f;
            }
            break;
        case 0x800:
            break;
        }
    }
}
}
