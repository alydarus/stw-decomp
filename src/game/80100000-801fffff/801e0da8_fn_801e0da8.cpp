/* fn_801e0da8 @ 801e0da8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MsgSlot and CombatManager offsets from w6_types.h. GC 801e3df4 and 801e6eec
   set the message mask at +0xd4 and check the live count at +0xdd.
   801e1128 stores the projectile as the current order (8013ce10). 801e0480 also
   advances +0xd4 by frame time. 801e2fa8 supplies the on byte for 0x80000.
 * Reads the events of all kinds: 0x1000000 hands the payload to fn_801e1190 or fn_801e1128,
 * 0x80000 copies the byte to bit 0x80 of +0xde, 8/5 clears +0xb0, 4 counts +0xd4 while +0xc0 is null.
 * Xbox 0x000b5200 has the same switch.
 * Structural twin 8013081c in e42a817 (same First/Next/Find queue inlines over the ring at +0x8 of the
 * object at +0x28); in the Xbox build the Find step is out of line at 0x000ae180, which shows it is a helper.
 * GC 801e113c preserves r4 and 801e116c/801e1174 store it as both payload fields; Xbox 0xb5200 uses the same event switch.
 * GC 801e0f4c calls fn_801e1190 at 801e1190; the callee reads +0x44 through r4.
 * GC 801e0f5c calls fn_801e1128 at 801e1128. */
#include "match/ctx.h"

extern "C" {

/* 0x14-byte queued event */
typedef struct {
    union { void *p; int i; } sender; /* payload */
    union { int i; u8 b; } arg;      /* value */
    u8 is_free;                      /* 1 once used */
    u8 flag;
    char pa[2];
    int type;                        /* kind (one bit) */
    u32 listeners;                   /* bits of the readers that have had it */
} MsgSlot;

/* ring of ten events */
typedef struct {
    MsgSlot ring[10];
    int posted_types;
    u32 pump_mask;                   /* kinds accepted */
    u32 pump_bit;                    /* bit of the current reader */
    s8 ring_cursor;                  /* read position */
    u8 ring_live;                    /* count */
    s8 ring_write;                   /* write position */
} MessageQueue;

typedef struct { char p0[8]; MessageQueue queue; } CombatManager;

static inline u32 evq_accepts(MessageQueue *q, u32 kind) {
    kind = q->pump_mask & kind;
    return kind;
}

/* advance the read position; 0 once it meets the write position */
static inline u8 evq_step(MessageQueue *q) {
    if (++q->ring_cursor == 10) {
        q->ring_cursor = 0;
    }
    return q->ring_cursor != q->ring_write;
}

/* this reader has had the event already: mark it used (kind 1) and drop it from the count */
static inline void evq_retire(MessageQueue *q, MsgSlot *ev) {
    ev->is_free = 1;
    ev->type = 1;
    ev->flag = 0;
    q->ring_live--;
}

/* from the read position, the next unused event this reader has not had and whose kind is accepted */
static inline MsgSlot *evq_find(MessageQueue *q) {
    u8 again;

    do {
        MsgSlot *ev;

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
            if (!evq_accepts(q, q->ring[q->ring_cursor].type)) {
                again = 1;
                if (!evq_step(q)) {
                    return 0;
                }
            }
        }
    } while (again);
    return &q->ring[q->ring_cursor];
}

static inline MsgSlot *evq_first(MessageQueue *q, u32 bit) {
    q->ring_cursor = q->ring_write;
    q->pump_bit = bit;
    return evq_find(q);
}

static inline MsgSlot *evq_next(MessageQueue *q) {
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
    CombatManager *manager;
    char p2c[0xb0 - 0x2c];
    void *order;
    char pb4[0xc0 - 0xb4];
    void *projectile;
    char pc4[0xd4 - 0xc4];
    f32 elapsed;
    char pd8[0xde - 0xd8];
    F8 flags;
} O801e0da8;

extern void fn_801e1190(O801e0da8 *, void *);
extern void fn_801e1128(O801e0da8 *, void *);

void fn_801e0da8(O801e0da8 *o) {
    MsgSlot *e;

    for (e = evq_first(&o->manager->queue, 0); e != 0; e = evq_next(&o->manager->queue)) {
        switch (e->type) {
        case 0x1000000:
            if (e->arg.b) {
                fn_801e1190(o, e->sender.p);
            } else {
                fn_801e1128(o, e->sender.p);
            }
            break;
        case 0x80000:
            o->flags.b7 = e->arg.b;
            break;
        case 8:
            if (e->arg.i == 5) {
                o->order = 0;
            }
            break;
        case 4:
            if (o->projectile == 0) {
                o->elapsed += 1.0f;
            }
            break;
        case 0x800:
            break;
        }
    }
}
}
