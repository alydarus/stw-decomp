/* fn_801e72d8 @ 801e72d8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MsgSlot and CombatManager offsets from w6_types.h. GC 801e3df4 and 801e6eec
   set the message mask at +0xd4 and check the live count at +0xdd.
   character_generated.h gives position and activity. 801e66ec uses the target at +0x3c.
   801e6eec checks the hit count against BattleStats.mullered_block_count.
   +0x80 and +0x84 are Charge.full and gauge (801e7098 passes +0x70 to 801e5bd8).
 * Reads the events of all kinds; kind 2 stores the payload, kind 4 copies four floats at +0x14 of the
 * payload or of +0x2c into +0x54 and keeps the count at +0xa4. Xbox 0x000c3600 has the same switch.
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
    char p0[0x14];
    f32 pos_x;
    f32 pos_y;
    f32 pos_z;
    f32 pos_w;
    char p24[0x254 - 0x24];
    int activityId;
} T801e72d8;

typedef struct {
    char p0[0x28];
    CombatManager *manager;
    T801e72d8 *owner;
    char p30[0x3c - 0x30];
    void *target;
    char p40[0x54 - 0x40];
    f32 pos_x;
    f32 pos_y;
    f32 pos_z;
    f32 pos_w;
    char p64[0x80 - 0x64];
    f32 full;
    f32 gauge;
    char p88[0xa4 - 0x88];
    s8 hitCount;
} O801e72d8;

/* copy the four floats at +0x14 of t into +0x54 */
static inline void copyPosition(O801e72d8 *o, T801e72d8 *t) {
    o->pos_x = t->pos_x;
    o->pos_y = t->pos_y;
    o->pos_z = t->pos_z;
    o->pos_w = t->pos_w;
}

void fn_801e72d8(O801e72d8 *o) {
    MsgSlot *e;

    for (e = evq_first(&o->manager->queue, 0); e != 0; e = evq_next(&o->manager->queue)) {
        switch (e->type) {
        case 2:
            o->target = e->sender.p;
            break;
        case 4:
            if (e->arg.i == 8) {
                o->hitCount = -1;
                o->gauge = o->full - 5.0f;
                copyPosition(o, e->sender.p);
            } else {
                o->hitCount++;
                if (o->owner->activityId == 0x3e) {
                    if (e->arg.i <= 4) {
                        copyPosition(o, e->sender.p);
                    } else {
                        copyPosition(o, o->owner);
                    }
                }
            }
            break;
        }
    }
}
