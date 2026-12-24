/* fn_80134b18 @ 80134b18  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by alydarus (AI-generated: Claude Opus 5.6)
 * Reads the events for bit 1 << +0x1c; kind 2 with a new payload stores it and resets the block at
 * +0x450 of the object at +0x24 (PathSlots_Release, named t1 in functions.csv like 800ff494, on table 0x8038f4f4; FUN_8008ad54; flag bits).
 * Structural twin 8013081c in e42a817 (same First/Next/Find queue inlines over the ring at +0x8 of the
 * object at +0x28); in the Xbox build the Find step is out of line at 0x000ae180, which shows it is a helper.
 * GC 8008ad5c narrows r4 to its low byte; 8008ad68..8008ad70 read and write the flags through r3.
 * GC 80134c8c lis r3, -0x7fc7 references D_8038f4f4.
 * GC 80134cac calls PathSlots_Release at 800e309c.
 * GC 80134cc4 calls FUN_8008ad54 at 8008ad54.
 */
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
    Ev slot[10];
    int pending;
    u32 pump_mask;                        /* kinds accepted */
    u32 pump_bit;                        /* bit of the current reader */
    s8 cursor;                         /* read position */
    u8 live;                         /* count */
    s8 write;                         /* write position */
} EvQ;

typedef struct { char p0[8]; EvQ queue; } EvH;

static inline u32 evq_accepts(EvQ *q, u32 kind) {
    kind = q->pump_mask & kind;
    return kind;
}

/* advance the read position; 0 once it meets the write position */
static inline u8 evq_step(EvQ *q) {
    if (++q->cursor == 10) {
        q->cursor = 0;
    }
    return q->cursor != q->write;
}

/* this reader has had the event already: mark it used (kind 1) and drop it from the count */
static inline void evq_retire(EvQ *q, Ev *ev) {
    ev->is_free = 1;
    ev->type = 1;
    ev->flag = 0;
    q->live--;
}

/* from the read position, the next unused event this reader has not had and whose kind is accepted */
static inline Ev *evq_find(EvQ *q) {
    u8 again;

    do {
        Ev *ev;

        again = 0;
        while (q->slot[q->cursor].is_free) {
            if (!evq_step(q)) {
                return 0;
            }
        }
        ev = &q->slot[q->cursor];
        if (ev->listeners & q->pump_bit) {
            again = 1;
            evq_retire(q, ev);
        } else {
            ev->listeners |= q->pump_bit;
            if (!evq_accepts(q, q->slot[q->cursor].type)) {
                again = 1;
                if (!evq_step(q)) {
                    return 0;
                }
            }
        }
    } while (again);
    return &q->slot[q->cursor];
}

static inline Ev *evq_first(EvQ *q, u32 bit) {
    q->cursor = q->write;
    q->pump_bit = bit;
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

/* block at +0x450 of the object at o->x24 (PathSlots_Release reads +0x94, FUN_8008ad54 +0x76 and +0x8c) */
typedef struct {
    char p0[0x76];
    F8 flags76;
    F8 flags77;
    char p78[0x8c - 0x78];
    void *owner;
    int target;
    s8 x94;
    char p95[0xaa - 0x95];
    u8 xaa;
    u8 has_goal;
} A80134b18;

typedef struct {
    char p0[0x450];
    A80134b18 path;
} C80134b18;

typedef struct {
    char p0[0x1c];
    int module_index;
    char p20[4];
    C80134b18 *owner;
    EvH *manager;
    char p2c[0x50 - 0x2c];
    void *target;
    char p54[0x60 - 0x54];
    int direction;
    char p64[2];
    F8 flags66;
} O80134b18;

extern s8 D_8038f4f4[];
extern void PathSlots_Release(s8 *, A80134b18 *);
extern void SetActive__4PathFb(A80134b18 *, u8);

static inline void c_clear(C80134b18 *c) {
    PathSlots_Release(D_8038f4f4, &c->path);
    c->path.has_goal = 0;
    c->path.xaa = 0;
    SetActive__4PathFb(&c->path, 0);
    c->path.flags76.b4 = 0;
    c->path.flags76.b1 = 0;
    c->path.flags76.b2 = 1;
    c->path.flags77.b7 = 0;
    c->path.flags76.b0 = 1;
    c->path.flags77.b6 = 0;
    c->path.target = 0;
}

void fn_80134b18(O80134b18 *o) {
    Ev *e;

    for (e = evq_first(&o->manager->queue, 1 << o->module_index); e != 0; e = evq_next(&o->manager->queue)) {
        switch (e->type) {
        case 2:
            if (o->target != e->payload.p) {
                o->target = e->payload.p;
                o->flags66.b5 = 0;
                c_clear(o->owner);
                o->direction = 0;
            }
            break;
        }
    }
}
}
