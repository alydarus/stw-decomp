/* 800e39ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LadonEffects_Reset; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800e3704 sizes both arrays from +4 and passes +0x10 to 800e3310, which clears the used bitmap. 800e3b34 iterates track up to count. */
#include "match/ctx.h"

typedef struct { char p0[0x5fb0]; } Emitter;
typedef struct {
    u8 ready;
    int pos;
    s16 cursor;
    int count;
    void *entries;
    u8 *used;
    void *subs;
} Pool;
typedef struct {
    char p0[4];
    u8 capacity, count;
    char p6[2];
    Emitter *emitters;
    Emitter **track;
    Pool pool;
} TrackSet;

extern void LadonEmitter_Clear(Emitter *);

static inline void tail(TrackSet *set, int zero)
{
    int k;
    set->pool.pos = zero;
    k = zero;
    set->pool.cursor = zero;
    for (; k < (set->pool.count + 7) >> 3; k++)
        set->pool.used[k] = zero;
}

void LadonEffects_Reset(TrackSet *set)
{
    u8 i;

    for (i = 0; i < set->count; i++)
        LadonEmitter_Clear(set->track[i]);
    for (i = 0; i < set->capacity; i++)
        set->track[i] = &set->emitters[i];

    tail(set, 0);
    set->count = 0;
}
