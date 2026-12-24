/* 801fafcc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Fire_update; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
static inline void s3p_(float *x, float *y, float *z, float a, float b, float c) { *x = a; *y = b; *z = c; }
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
typedef struct { f32 x, y, z; } V3;
typedef struct { f32 x, y, z, w; } V4;
/* 16 vertices and their first colour, then (+0x140) the second one, as in 801c0bc8; w is written as a float and tested as a word */
typedef struct { f32 x, y, z; union { f32 f; s32 i; u32 u; } w; } Vertex;
typedef struct { Vertex v[16]; u32 colour[16]; } Block;
typedef struct { Block *arr; short h4; u16 idx; } T;
typedef struct { u16 id; char p2[2]; T *h; char d[0x20]; } G28;
typedef struct { u16 id; char p2[2]; T *h; char d[0x20]; f32 frame; } G2c;
typedef struct { u16 n; } Path;
typedef struct { void *a; void *b; void *c; void *d; void *e; void *f; } Tab;
/* Names: boost as in FireEffects_boost 801fac28; the three tables after the functions that move them, FireParticle_update_a,
   _animated and _b; sheets as in SpriteSheet_GetFrameRect 8019a8f8 (0x38 or 0x1c bytes each). */
typedef struct {
    u8 has_a; char p1[3]; f32 boost; int boost_left; int boost_frames; V4 pos; V4 *newest; V4 *follow; u8 stopped; char p29[7]; int point;
    int count_b, count_animated, count_a; char *sheets; char p44[4]; Path *shape; char p4c[4];
    G28 table_b[8]; G2c table_animated[8]; G28 table_a[8]; Tab *looks;
} O;
extern int sda_m6630;
extern int Rng_range(void *, int, int);
extern f32 Rng_float(void *);
extern u8 FireParticle_update_b(G28 *, V4 *, void *, f32, f32);
extern u8 FireParticle_update_animated(G2c *, V4 *, void *, void *, f32, f32);
extern u8 FireParticle_update_a(G28 *, V4 *, void *, f32, f32);
extern void IndexArray_SwapRandomPair(Path *);
extern void PointCloud_GetPoint(V4 *, Path *, u16);
extern u16 FireParticle_roll(void *, void *, void *);
extern void SpriteSheet_GetFrameRect(void *, int, void *);
static inline u32 wof(T *t) { return t->arr->v[t->idx].w.u; }
static inline void inv(T *t) { t->arr->v[t->idx].w.i = -1; }
static inline f32 *w_of(T *t) { return &t->arr->v[t->idx].w.f; }
static inline void place(T **ph, f32 x, f32 y, f32 z) {
    Vertex *v = &(*ph)->arr->v[(*ph)->idx];
    v->x = x;
    v->y = y;
    v->z = z;
    *w_of(*ph) = 0.0f;
}
static inline char *o_emitter(O *o, int n) { return o->sheets + n * 0x38; }
static inline T *g_h(G28 *g) { return g->h; }
static inline void emit(char *em, int ix, T *h) { char *c = (char *)h->arr; c += h->idx << 2; SpriteSheet_GetFrameRect(em, ix, c + 0x100); }
u8 Fire_update(O *o, void *arg, f32 f) {
    V4 d;
    V4 p;
    f32 ww;   /* ORIGINAL READS UNSET VALUE: ww is never set, stored to o->newest->w twice (fix for PC port) */
    f32 k;
    if (o->follow) {
        V4 *s = o->follow;
        f32 dz, dy, dx;
        V4 *pd = &d;
        const f32 *p = &s->x;
        dz = p[2] - o->pos.z;
        dx = p[0] - o->pos.x;
        dy = p[1] - o->pos.y;
        pd->x = dx;
        pd->z = dz;
        pd->y = dy;
        { f32 dw1; pd->w = dw1; }   /* ORIGINAL READS UNSET VALUE: dw1 never set; DOL stores never-written f5 to d.w (fix for PC port) */
        o->pos.x = s->x;
        o->pos.y = s->y;
        o->pos.z = s->z;
        o->pos.w = s->w;
    } else {
        { f32 dw2; d.w = dw2; }   /* ORIGINAL READS UNSET VALUE: dw2 never set; DOL stores never-written f1 to d.w (fix for PC port) */
        d.x = 0.0f;
        d.y = 0.0f;
        d.z = 0.0f;
    }
    k = 1.0f;
    {
        int n = o->boost_left;
        if (n > 0) {
            k = (o->boost - k) * ((f32)n / (f32)o->boost_frames) + k;
            o->boost_left = n - 1;
        }
    }
    {
        int left = o->count_b;
        int i;
        for (i = 0; left && i < 8; i++) {
            G28 *a = o->table_b;
            G28 *g = &a[i];
            if (wof(g_h(&a[i])) != 0xffffffff) {
                left--;
                if (!FireParticle_update_b(g, &d, arg, k, f)) {
                    inv(g_h(g));
                    o->count_b--;
                }
            }
        }
    }
    {
        int left = o->count_animated;
        int i;
        for (i = 0; left && i < 8; i++) {
            G2c *a = o->table_animated;
            G2c *g2 = &a[i];
            if (wof(a[i].h) != 0xffffffff) {
                left--;
                if (!FireParticle_update_animated(g2, &d, &o->sheets[0x1c], arg, k, f)) {
                    inv(g2->h);
                    o->count_animated--;
                }
            }
        }
    }
    if (o->has_a) {
        int left = o->count_a;
        int i;
        for (i = 0; left && i < 8; i++) {
            G28 *a = o->table_a;
            G28 *g3 = &a[i];
            if (wof(g_h(&a[i])) != 0xffffffff) {
                left--;
                if (!FireParticle_update_a(g3, &d, arg, k, f)) {
                    inv(g_h(g3));
                    o->count_a--;
                }
            }
        }
    }
    if (!o->stopped) {
        f32 py, px, pz;
        IndexArray_SwapRandomPair(o->shape);
        if (++o->point >= o->shape->n) o->point = 0;
        {
            V4 *t = o->newest;
            if (t) {
                t->x = 0.0f;
                t->y = 0.0f;
                t->z = 0.0f;
                t->w = ww;
            }
        }
        PointCloud_GetPoint(&p, o->shape, o->point);
        s3p_(&px, &py, &pz, o->pos.x + p.x, o->pos.y + p.y, o->pos.z + p.z);
        if (o->count_b < 8) {
            int i;
            for (i = 0; i < 8; i++) {
                if (wof(g_h(&o->table_b[i])) == 0xffffffff) {
                    G28 *g = &o->table_b[i];
                    T *h;
                    char *em = o_emitter(o, 0);
                    g->id = FireParticle_roll(o->looks->a, o->looks->b, g->d);
                    h = g_h(g);
                    emit(em, Rng_range(&sda_m6630, 0, 2), h);
                    place(&g->h, px, py, pz);
                    o->count_b++;
                    {
                        V4 *t = o->newest;
                        if (t) {
                            t->x = px;
                            t->y = py;
                            t->z = pz;
                            t->w = ww;
                        }
                    }
                    break;
                }
            }
        }
        if (o->count_animated < 8 && Rng_range(&sda_m6630, 0, 10) == 0) {
            int i;
            for (i = 0; i < 8; i++) {
                if (wof(o->table_animated[i].h) == 0xffffffff) {
                    G2c *g = &o->table_animated[i];
                    Tab *tb = o->looks;
                    g->frame = 15.0f * Rng_float(&sda_m6630);
                    g->id = FireParticle_roll(tb->c, tb->d, g->d);
                    place(&g->h, px, py, pz);
                    o->count_animated++;
                    break;
                }
            }
        }
        if (o->has_a && o->count_a < 8 && Rng_range(&sda_m6630, 0, 5) == 0) {
            int i;
            for (i = 0; i < 8; i++) {
                if (wof(g_h(&o->table_a[i])) == 0xffffffff) {
                    G28 *g = &o->table_a[i];
                    char *em = o_emitter(o, 1);
                    T *h;
                    g->id = FireParticle_roll(o->looks->e, o->looks->f, g->d);
                    h = g_h(g);
                    emit(em, 0, h);
                    place(&g->h, px, py, pz);
                    o->count_a++;
                    break;
                }
            }
        }
    }
    {
        u8 r = 0;
        if (o->stopped && !o->count_b && !o->count_animated && !o->count_a) r = 1;
        return r;
    }
}
