/* 800d3d6c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800d3d6c */
//CPP
#include "match/ctx.h"

/* The texel-bounds table is read through a plain Col pointer: the DOL loads sprite 26 .g/.a for the colour copy and loads both again for the height
   after the stores (lbz 0x1a1 / 0x1a3 twice), the same view as the exact sibling 800d2194. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef struct { float x, y, z; } V3;
struct Obj {
    virtual void f8(V3 *);
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual u8 f24();
    virtual void d8();
    virtual u32 f2c();
    virtual u32 f30();
};
typedef struct { V3 v; u32 w; } Vt;
typedef struct { u8 r, g, b, a; } Col;
typedef struct { Vt v[16]; Col c0[16]; Col c1[16]; u8 f[16]; } Buf;
typedef struct { Buf *p; char p4[2]; u16 n; } Blk;
typedef struct {
    char p0[4];
    Blk *x4;
    u32 x8;
    short xc;
    short xe;
    char p10[8];
    u32 x18;
    Obj **x1c;
    u8 x20;
    u8 x21;
    char p22[7];
    u8 x29;
} S;
typedef struct { char p0[2]; s8 b2; s8 b3; char p4[8]; } E;
typedef struct { char p0[0x2c]; float x2c; float x30; } G;
extern char D_80365d8c[];
extern E D_80385970[];
extern const u8 D_802f60a8[];
extern int sda_m7118;
extern G *sda_m7500;
extern float sda2_m6928;
extern float sda2_m68d0;
extern float sda2_m6750;
extern float sda2_m674c;

static inline void set3(V3 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
static inline Blk *getBlk(S *s, u32 i) { return &s->x4[i]; }
static inline void setc(Col *d, int r, int g, int b, int a) { d->r = r; d->g = g; d->b = b; d->a = a; }
static inline void uv(Blk *b, u32 i, const Col &c) { Col *d = &((Col *)((u8 *)b->p + 0x100) + b->n)[i]; setc(d, c.r, c.g, c.b, c.a); }
static inline void tint(Blk *b, u32 i, int a) { setc(&((Col *)((u8 *)b->p + 0x140) + b->n)[i], 0x80, 0x80, 0x80, a); }
extern "C" void fn_800d3d6c(S *s)
{
    Blk *b;
    V3 p;
    u8 i;
    set3(&p, (float)s->xc + 16.0f, 16.0f + (float)s->xe, 0.0f);
    s->x29 = 0;
    s->x21 = s->x20;
    for (i = 0; i < s->x20; i++) {
        if (s->x1c[i]->f24()) {
            if (s->x21 == s->x20) s->x21 = i;
        }
        s->x1c[i]->f8(&p);
        p.y = (float)s->x1c[i]->f2c() + p.y;
    }
    if (s->x21 != s->x20) {
        u32 k = s->x8 / 16;
        u32 r = s->x8 - k * 16;
        Col *c;
        int w;
        u8 j;
        u32 v;
        b = getBlk(s, k);
        c = (Col *)(D_802f60a8 + 0x1a0);
        uv(b, r, *c);
        w = 1 + (c->a - c->g);
        set3(&p, (float)s->xc + (float)s->x18, 16.0f + (float)s->xe, 0.0f);
        for (j = 0; j < s->x21; j++) {
            p.y = p.y + (float)s->x1c[j]->f2c();
        }
        v = s->x1c[s->x21]->f30();
        if (v == 0xffffffff) {
            tint(b, r, 0);
        } else {
            p.y += (float)v;
            tint(b, r, 0x80);
        }
        ((Vt *)b->p + b->n)[r].v = p;
        ((Vt *)b->p + b->n)[r].w = (sda_m7118 << 16) | w;
        (b->p->f + b->n)[r] = 0;
    }
    sda_m7500->x2c = (float)D_80385970[***(int ***)(D_80365d8c + 0x98)].b2 / 56.0f;
    sda_m7500->x30 = (float)D_80385970[***(int ***)(D_80365d8c + 0x98)].b3 / -56.0f;
}
