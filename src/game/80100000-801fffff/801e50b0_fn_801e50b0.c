/* fn_801e50b0 @ 801e50b0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MsgSlot and CombatManager offsets from w6_types.h. GC 801e3df4 and 801e6eec
   set the message mask at +0xd4 and check the live count at +0xdd.
   801e4590 sets the module index. 801e47bc uses the type 2 sender at +0x3c as its target.
 * Reads the events for bit 1 << +0x1c; kind 2 stores the payload at +0x3c.
 * Structural twin 8013081c in e42a817 (same First/Next/Find queue inlines over the ring at +0x8 of the
 * object at +0x28); in the Xbox build the Find step is out of line at 0x000ae180, which shows it is a helper. */
#include "match/ctx.h"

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

typedef struct {
    char p0[0x1c];
    int readerIndex;
    char p20[0x28 - 0x20];
    CombatManager *manager;
    char p2c[0x3c - 0x2c];
    void *target;
} O801e50b0;

void fn_801e50b0(O801e50b0 *o) {
    MsgSlot *e;

    for (e = evq_first(&o->manager->queue, 1 << o->readerIndex); e != 0; e = evq_next(&o->manager->queue)) {
        switch (e->type) {
        case 2:
            o->target = e->sender.p;
            break;
        }
    }
}
