/* fn_8025fd10 @ 8025fd10  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5)
 * Reads the events for bit 1 << +0x1c; a null kind-2 payload empties the fifty slots of the table at
 * 0x804799d8, kind 4 clears +0x80 when it is 1 and kind 0x100000 stores the value there.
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

/* flag byte, first field = bit 0x80 */
typedef struct {
    u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1;
    u8 b3 : 1, b2 : 1, b1 : 1, b0 : 1;
} F8;

/* as far as Character_TakeImpact reads it (+0x5d0) */
typedef struct {
    char p0[0x233];
    F8 flags233;
    char p234[0x31a - 0x234];
    s16 hp;
    char p31c[0x5d4 - 0x31c];
} C8025fd10;

/* fifty slots, then the object passed as third argument to Character_TakeImpact */
typedef struct {
    C8025fd10 *x0[50];
    C8025fd10 *xc8;
} G8025fd10;

typedef struct {
    char p0[0x1c];
    int x1c;
    char p20[0x28 - 0x20];
    EvH *x28;
    char p2c[0x3c - 0x2c];
    void *x3c;
    char p40[0x80 - 0x40];
    int x80;
} O8025fd10;

extern G8025fd10 *D_804799d8;
extern void Character_TakeImpact(C8025fd10 *, u16, C8025fd10 *, u32, u8);

/* empty every slot, passing the ones without bit 0x10 of +0x233 to Character_TakeImpact first */
static inline void g_clear(G8025fd10 *g) {
    int i;

    for (i = 0; i < 50; i++) {
        if (g->x0[i] != 0 && !g->x0[i]->flags233.b4) {
            Character_TakeImpact(g->x0[i], 8, g->xc8, g->x0[i]->hp, 0);
        }
        g->x0[i] = 0;
    }
}

void fn_8025fd10(O8025fd10 *o) {
    Ev *e;

    for (e = evq_first(&o->x28->x8, 1 << o->x1c); e != 0; e = evq_next(&o->x28->x8)) {
        switch (e->xc) {
        case 2:
            o->x3c = e->x0.p;
            if (e->x0.p == 0) {
                g_clear(D_804799d8);
            }
            break;
        case 4:
            if (e->x4.i <= 2 && o->x80 == 1) {
                o->x80 = 0;
            }
            break;
        case 0x100000:
            o->x80 = e->x0.i;
            break;
        case 8:
            break;
        }
    }
}
