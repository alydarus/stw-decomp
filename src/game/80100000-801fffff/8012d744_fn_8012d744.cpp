/* fn_8012d744 @ 8012d744  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Views: the character at +0x2c is the full 0xea0-byte object (callees read +0x34c at 8012ddc8 and +0x352 at
 * 8012ed60), its battle record is 0x84 bytes, D_80360434 is the 0x14-byte {f32, f32, u8, f32, f32} block, and this
 * object's helpers read no further than +0x76 (8012d9a4, 8012dd84, 8012dc4c, 8012e744, 8012ee94).
 * Reads the events for bit 1 << +0x1c and hands each kind to the helpers of this object (fn_8012dd2c,
 * BlockModule_recompute, fn_8012e6ac, fn_8012e348, FUN_8012ed40). Xbox 0x000b42e0 has the same switch.
 * Structural twin 8013081c (same First/Next/Find queue inlines over the ring at +0x8 of the
 * object at +0x28); in the Xbox build the Find step is out of line at 0x000ae180, which shows it is a helper. */
/* GC 8005de00 gives the character stride; 80073078..88 and the distinct base in 8007496c bound the clock. Reviewed by GPT-6.2 Astra. */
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

struct T8012d744 {
    char p0[0x254];
    int x254;
};

/* battle record of 0x84 bytes (8009f578..8009f580, indexed from 0x803c2e54 and stored at Health+0); the bit names come from
 * include/include/battle_stats_bits.h: BS_CAN_BASH = +0x79 mask 0x01, BS_CAN_KICK = +0x7a mask 0x80 */
typedef struct {
    char p0[0x79];
    struct { u8 : 7; u8 can_bash : 1; } x79;
    struct { u8 can_kick : 1; u8 : 7; } x7a;
    char p7b[0x84 - 0x7b];
} S8012d744;

/* the character (0xea0 bytes, constructed by __construct_new_array at 8005de00); its Health starts at +0x310
 * with the battle record pointer; the callees read up to +0x352 (8012ed5c) */
typedef struct {
    char p0[0x310];
    S8012d744 *stats;
    char p314[0xea0 - 0x314];
} P8012d744;

typedef struct {
    char p0[0x1c];
    int x1c;
    char p20[0x28 - 0x20];
    EvH *x28;
    P8012d744 *x2c;
    char p30[0x50 - 0x30];
    f32 x50;
    char p54[0x68 - 0x54];
    f32 x68;
    char p6c[0x74 - 0x6c];
    F8 x74;
    char p75;
    u8 x76;
} O8012d744;

/* 0x14 bytes: fn_80073034 writes all five fields (80073078..80073088), +0x8 only by stb/lbz; next symbol at +0x14 */
typedef struct { f32 x0, x4; u8 x8; f32 xc, x10; } T80360434;
extern T80360434 D_80360434;

extern "C" void fn_8012dd2c(O8012d744 *);
extern "C" void BlockModule_recompute(O8012d744 *);
extern "C" void fn_8012e6ac(O8012d744 *, void *, int);
extern "C" void fn_8012e348(O8012d744 *, void *);
extern "C" void FUN_8012ed40(O8012d744 *, void *, int);

static inline int t_x254(T8012d744 *t) {
    return t->x254;
}

static inline u8 can_bash_or_kick(S8012d744 *s) {
    u8 r = 0;

    if (s->x79.can_bash || s->x7a.can_kick) {
        r = 1;
    }
    return r;
}

extern "C" void fn_8012d744(O8012d744 *o) {
    Ev *e;

    for (e = evq_first(&o->x28->x8, 1 << o->x1c); e != 0; e = evq_next(&o->x28->x8)) {
        switch (e->xc) {
        case 0x1000:
            fn_8012dd2c(o);
            BlockModule_recompute(o);
            break;
        case 8:
            switch (e->x4.i) {
            case 0:
            case 1:
            case 2:
            case 4:
                fn_8012e6ac(o, e->x0.p, e->x4.i);
                break;
            case 6:
                if (!o->x74.b4) {
                    break;
                }
                /* fall through */
            case 5:
                fn_8012e348(o, e->x0.p);
                break;
            }
            break;
        case 0x4000:
            FUN_8012ed40(o, e->x0.p, e->x4.i);
            break;
        case 0x80000:
            if (can_bash_or_kick(o->x2c->stats)) {
                o->x74.b1 = e->x4.b;
                o->x76 = e->x0.i;
            }
            break;
        case 4:
            if (e->x0.p != 0 && e->x4.i <= 2 && t_x254(static_cast<T8012d744 *>(e->x0.p)) == 0x24) {
                fn_8012dd2c(o);
                BlockModule_recompute(o);
            }
            if (e->x4.i == 5) {
                o->x68 = D_80360434.x0;
            }
            o->x50 = 0.0f;
            BlockModule_recompute(o);
            break;
        }
    }
}
