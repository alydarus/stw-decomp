/* fn_80134b18 @ 80134b18  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Reads the events for bit 1 << +0x1c; kind 2 with a new payload stores it and resets the block at
 * +0x450 of the object at +0x24 (fn_800e309c, named t1 in functions.csv like 800ff494, on table 0x8038f4f4; FUN_8008ad54; flag bits).
 * Structural twin 8013081c in e42a817 (same First/Next/Find queue inlines over the ring at +0x8 of the
 * object at +0x28); in the Xbox build the Find step is out of line at 0x000ae180, which shows it is a helper.
 * GC 8008ad5c narrows r4 to its low byte; 8008ad68..8008ad70 read and write the flags through r3.
 * GC 80134c8c lis r3, -0x7fc7 references D_8038f4f4.
 * GC 80134cac calls fn_800e309c at 800e309c.
 * GC 80134cc4 calls FUN_8008ad54 at 8008ad54.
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

/* flag byte, first field = bit 0x80 */
typedef struct {
    u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1;
    u8 b3 : 1, b2 : 1, b1 : 1, b0 : 1;
} F8;

/* block at +0x450 of the object at o->x24 (fn_800e309c reads +0x94, FUN_8008ad54 +0x76 and +0x8c) */
typedef struct {
    char p0[0x76];
    F8 x76;
    F8 x77;
    char p78[0x8c - 0x78];
    void *x8c;
    int x90;
    s8 x94;
    char p95[0xaa - 0x95];
    u8 xaa;
    u8 xab;
} A80134b18;

typedef struct {
    char p0[0x450];
    A80134b18 x450;
} C80134b18;

typedef struct {
    char p0[0x1c];
    int x1c;
    char p20[4];
    C80134b18 *x24;
    EvH *x28;
    char p2c[0x50 - 0x2c];
    void *x50;
    char p54[0x60 - 0x54];
    int x60;
    char p64[2];
    F8 x66;
} O80134b18;

extern s8 D_8038f4f4[];
extern void fn_800e309c(s8 *, A80134b18 *);
extern void SetActive__4PathFb(A80134b18 *, u8);

static inline void c_clear(C80134b18 *c) {
    fn_800e309c(D_8038f4f4, &c->x450);
    c->x450.xab = 0;
    c->x450.xaa = 0;
    SetActive__4PathFb(&c->x450, 0);
    c->x450.x76.b4 = 0;
    c->x450.x76.b1 = 0;
    c->x450.x76.b2 = 1;
    c->x450.x77.b7 = 0;
    c->x450.x76.b0 = 1;
    c->x450.x77.b6 = 0;
    c->x450.x90 = 0;
}

void fn_80134b18(O80134b18 *o) {
    Ev *e;

    for (e = evq_first(&o->x28->x8, 1 << o->x1c); e != 0; e = evq_next(&o->x28->x8)) {
        switch (e->xc) {
        case 2:
            if (o->x50 != e->x0.p) {
                o->x50 = e->x0.p;
                o->x66.b5 = 0;
                c_clear(o->x24);
                o->x60 = 0;
            }
            break;
        }
    }
}
}
