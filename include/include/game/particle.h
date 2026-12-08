/* game/particle.h - particle buffer types and vector helpers shared by the C particle steps
 * 80261578, 80278178 and 802786e0 (AI-generated, gama20000). C only: the local packed size is read through the float
 * member after writing the integer member (C99 6.5.2.3).
 * Handle {buf, x4, idx} and the 16-slot buffer are the ones of 801a2d54 / 8024d398.
 * XYZ products: Xbox 0x1ad7a0 writes the three components to the caller's result.
 * Life starts at Mote+0 and Spark+0x18. */
#ifndef GAME_PARTICLE_H
#define GAME_PARTICLE_H

#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#include "include/game/inl_shared.h"

typedef struct { f32 x, y, z; } V3;
typedef union Word { u32 u; f32 f; } Word;
typedef struct { V3 p; Word w; } Slot;
typedef struct { u8 bytes[4]; } UVRect;
typedef struct { UVRect m[16]; } Rects16;
typedef struct { Slot pos[16]; Rects16 x100; u8 col[16][4]; } PBuf;
typedef struct { PBuf *buf; u16 x4; u16 idx; } Handle;

static inline void v3_set(V3 *r, f32 x, f32 y, f32 z)
{
    r->x = x;
    r->y = y;
    r->z = z;
}

/* Multiply all three components into the result. */
static inline void v3_scaled(V3 *r, const V3 *a, f32 k) { v3_set(r, a->x * k, a->y * k, a->z * k); }

static inline void v3_copy(V3 *d, const V3 *a)
{
    d->x = a->x;
    d->y = a->y;
    d->z = a->z;
}

static inline void v3_add(V3 *a, const V3 *b)
{
    a->x += b->x;
    a->y += b->y;
    a->z += b->z;
}

/* alpha, life counters and size shared by every particle record */
typedef struct {
    u8 alpha, life, life0, fade;
    s16 size;
} Life;

typedef struct {
    V3 vel;
    f32 drag;
    Handle *h;
    f32 shrink;
    Life l;
    u16 phase;
} Spark;

/* Xbox 0x14702a/31 and 0x14735a/61 pass a 16-byte vector temporary to the shared product. */
typedef struct { V3 xyz; f32 w; } StepVector;

static inline void advance_spark(Spark *s, V3 *push, Slot *slot, f32 age, f32 lift, f32 dt)
{
    V3 drift;
    V3 vel;
    StepVector step;
    V3 *d = &step.xyz;
    V3 t;
    v3_scaled(&drift, push, age);
    v3_copy(&vel, &s->vel);
    vel.y = vel.y * lift;
    {
        V3 o;
        v3_scaled(&o, &vel, dt);
        v3_copy(d, &o);
    }
    v3_set(&t, d->x + drift.x, d->y + drift.y, d->z + drift.z);
    v3_add(&slot->p, &t);
}

/* Scale the two size halfwords, update the stored size and damp this particle's velocity. */
static inline void resize_spark(Spark *s, f32 lift, Word *packed)
{
    f32 size = (f32)s->l.size;

    packed->u = rndi(size * lift);
    packed->u |= packed->u << 16;
    s->l.size = rndi(size * s->shrink);
    {
        V3 v;
        v3_set(&v, s->vel.x * s->drag, s->vel.y * s->drag, s->vel.z * s->drag);
        v3_copy(&s->vel, &v);
    }
}

static inline Slot *slot_of(const Handle *h) { return &h->buf->pos[h->idx]; }

/* alpha fades over the last `fade` steps */
static inline u8 life_alpha(const Life *l)
{
    if (l->life <= l->fade)
        return rndi((f32)l->life * ((f32)l->alpha / (f32)l->fade));
    return l->alpha;
}

#endif /* GAME_PARTICLE_H */
