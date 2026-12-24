/* 80192404 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteStyle_Randomise */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct V3 { float x, y, z; } V3;
typedef struct P {
    V3 lo;          /* 0x0 */
    float p0c;
    V3 hi;          /* 0x10 */
    float p1c;
    V3 vlo;         /* 0x20 */
    float p2c;
    V3 vhi;         /* 0x30 */
    float p3c;
    float bright_low, bright_high; /* 0x40 */
    char p48[8];
    u8 clo[4];      /* 0x50 */
    u8 chi[4];      /* 0x54 */
    u8 life_low, life_high;
    char p5a[2];
    u16 size_low, size_high;
} P;
typedef struct O {
    V3 pos;         /* 0x0 */
    char pc[0x20 - 0xc];
    V3 vel;         /* 0x20 */
    char p2c[4];
    float bright;
    u8 col[4];      /* 0x34 */
    u16 size;
    u8 life, life0;
} O;
typedef struct C { char p0[3]; u8 x3; } C;
extern char sda_m6630;
extern float sda_m7528;
extern float Rng_float(void *);
extern int Rng_range(void *, int, int);
extern void ColourRange_Random(const C *, u8 *);
static inline int rnd(float x) {
    if (x >= 0.0f) return (int)(x + 0.5f);
    return (int)(x - 0.5f);
}
void SpriteStyle_Randomise(O *o, const P *p, const V3 *q, const C *c) {
    o->life = o->life0 = Rng_range(&sda_m6630, p->life_low, p->life_high);
    o->size = Rng_range(&sda_m6630, p->size_low, p->size_high);
    {
        o->bright = p->bright_low + (p->bright_high - p->bright_low) * Rng_float(&sda_m6630);
    }
    {
        o->pos.x = p->lo.x + (p->hi.x - p->lo.x) * Rng_float(&sda_m6630);
    }
    {
        o->pos.y = p->lo.y + (p->hi.y - p->lo.y) * Rng_float(&sda_m6630);
    }
    {
        o->pos.z = p->lo.z + (p->hi.z - p->lo.z) * Rng_float(&sda_m6630);
    }
    o->pos.x *= q->x;
    o->pos.y *= q->y;
    o->pos.z *= q->z;
    if (c->x3 & 0x80) {
        ColourRange_Random(c, o->col);
    } else {
        {
            o->col[0] = p->clo[0] + (u8)rnd(((float)p->chi[0] - (float)p->clo[0]) * Rng_float(&sda_m6630));
        }
        {
            o->col[1] = p->clo[1] + (u8)rnd(((float)p->chi[1] - (float)p->clo[1]) * Rng_float(&sda_m6630));
        }
        {
            o->col[2] = p->clo[2] + (u8)rnd(((float)p->chi[2] - (float)p->clo[2]) * Rng_float(&sda_m6630));
        }
        {
            o->col[3] = p->clo[3] + (u8)rnd(((float)p->chi[3] - (float)p->clo[3]) * Rng_float(&sda_m6630));
        }
    }
    {
        o->vel.x = sda_m7528 * (p->vlo.x + (p->vhi.x - p->vlo.x) * Rng_float(&sda_m6630));
    }
    {
        o->vel.y = sda_m7528 * (p->vlo.y + (p->vhi.y - p->vlo.y) * Rng_float(&sda_m6630));
    }
    {
        o->vel.z = sda_m7528 * (p->vlo.z + (p->vhi.z - p->vlo.z) * Rng_float(&sda_m6630));
    }
}
