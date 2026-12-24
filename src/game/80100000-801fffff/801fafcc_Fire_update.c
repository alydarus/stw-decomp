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
typedef struct { u16 id; char p2[2]; T *h; char d[0x20]; f32 x28; } G2c;
typedef struct { u16 n; } Path;
typedef struct { void *a; void *b; void *c; void *d; void *e; void *f; } Tab;
typedef struct {
    u8 x0; char p1[3]; f32 x4; int x8; int xc; V4 pos; V4 *x20; V4 *x24; u8 x28; char p29[7]; int x30;
    int x34, x38, x3c; char *x40; char p44[4]; Path *x48; char p4c[4];
    G28 a50[8]; G2c a190[8]; G28 a2f0[8]; Tab *x430;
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
static inline char *o_emitter(O *o, int n) { return o->x40 + n * 0x38; }
static inline T *g_h(G28 *g) { return g->h; }
static inline void emit(char *em, int ix, T *h) { char *c = (char *)h->arr; c += h->idx << 2; SpriteSheet_GetFrameRect(em, ix, c + 0x100); }
u8 Fire_update(O *o, void *arg, f32 f) {
    V4 d;
    V4 p;
    f32 ww;   /* ORIGINAL READS UNSET VALUE: ww is never set, stored to o->x20->w twice (fix for PC port) */
    f32 k;
    if (o->x24) {
        V4 *s = o->x24;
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
        int n = o->x8;
        if (n > 0) {
            k = (o->x4 - k) * ((f32)n / (f32)o->xc) + k;
            o->x8 = n - 1;
        }
    }
    {
        int left = o->x34;
        int i;
        for (i = 0; left && i < 8; i++) {
            G28 *a = o->a50;
            G28 *g = &a[i];
            if (wof(g_h(&a[i])) != 0xffffffff) {
                left--;
                if (!FireParticle_update_b(g, &d, arg, k, f)) {
                    inv(g_h(g));
                    o->x34--;
                }
            }
        }
    }
    {
        int left = o->x38;
        int i;
        for (i = 0; left && i < 8; i++) {
            G2c *a = o->a190;
            G2c *g2 = &a[i];
            if (wof(a[i].h) != 0xffffffff) {
                left--;
                if (!FireParticle_update_animated(g2, &d, &o->x40[0x1c], arg, k, f)) {
                    inv(g2->h);
                    o->x38--;
                }
            }
        }
    }
    if (o->x0) {
        int left = o->x3c;
        int i;
        for (i = 0; left && i < 8; i++) {
            G28 *a = o->a2f0;
            G28 *g3 = &a[i];
            if (wof(g_h(&a[i])) != 0xffffffff) {
                left--;
                if (!FireParticle_update_a(g3, &d, arg, k, f)) {
                    inv(g_h(g3));
                    o->x3c--;
                }
            }
        }
    }
    if (!o->x28) {
        f32 py, px, pz;
        IndexArray_SwapRandomPair(o->x48);
        if (++o->x30 >= o->x48->n) o->x30 = 0;
        {
            V4 *t = o->x20;
            if (t) {
                t->x = 0.0f;
                t->y = 0.0f;
                t->z = 0.0f;
                t->w = ww;
            }
        }
        PointCloud_GetPoint(&p, o->x48, o->x30);
        s3p_(&px, &py, &pz, o->pos.x + p.x, o->pos.y + p.y, o->pos.z + p.z);
        if (o->x34 < 8) {
            int i;
            for (i = 0; i < 8; i++) {
                if (wof(g_h(&o->a50[i])) == 0xffffffff) {
                    G28 *g = &o->a50[i];
                    T *h;
                    char *em = o_emitter(o, 0);
                    g->id = FireParticle_roll(o->x430->a, o->x430->b, g->d);
                    h = g_h(g);
                    emit(em, Rng_range(&sda_m6630, 0, 2), h);
                    place(&g->h, px, py, pz);
                    o->x34++;
                    {
                        V4 *t = o->x20;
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
        if (o->x38 < 8 && Rng_range(&sda_m6630, 0, 10) == 0) {
            int i;
            for (i = 0; i < 8; i++) {
                if (wof(o->a190[i].h) == 0xffffffff) {
                    G2c *g = &o->a190[i];
                    Tab *tb = o->x430;
                    g->x28 = 15.0f * Rng_float(&sda_m6630);
                    g->id = FireParticle_roll(tb->c, tb->d, g->d);
                    place(&g->h, px, py, pz);
                    o->x38++;
                    break;
                }
            }
        }
        if (o->x0 && o->x3c < 8 && Rng_range(&sda_m6630, 0, 5) == 0) {
            int i;
            for (i = 0; i < 8; i++) {
                if (wof(g_h(&o->a2f0[i])) == 0xffffffff) {
                    G28 *g = &o->a2f0[i];
                    char *em = o_emitter(o, 1);
                    T *h;
                    g->id = FireParticle_roll(o->x430->e, o->x430->f, g->d);
                    h = g_h(g);
                    emit(em, 0, h);
                    place(&g->h, px, py, pz);
                    o->x3c++;
                    break;
                }
            }
        }
    }
    {
        u8 r = 0;
        if (o->x28 && !o->x34 && !o->x38 && !o->x3c) r = 1;
        return r;
    }
}
