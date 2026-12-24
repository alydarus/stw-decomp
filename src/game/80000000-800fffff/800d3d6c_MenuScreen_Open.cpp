/* 800d3d6c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MenuScreen_Open */
//CPP
#include "match/sprite_block.h"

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
typedef struct {
    char p0[4];
    SpriteSlot *x4;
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
struct Game { char p0[0x98]; int **x98; };
extern Game D_80365d8c;
extern E D_80385970[];
extern const SpriteUv D_802f60a8[];
extern int sda_m7118;
extern G *sda_m7500;
extern float sda2_m6928;
extern float sda2_m68d0;
extern float sda2_m6750;
extern float sda2_m674c;

static inline void set3(V3 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
static inline SpriteSlot *getBlk(S *s, u32 i) { return &s->x4[i]; }
static inline void setuv(SpriteUv *d, int u0, int v0, int u1, int v1) { d->u0 = u0; d->v0 = v0; d->u1 = u1; d->v1 = v1; }
static inline void uv(SpriteSlot *b, u32 i, const SpriteUv &c) { SpriteUv *d = &(SpriteUvs(b) + b->first)[i]; setuv(d, c.u0, c.v0, c.u1, c.v1); }
static inline void tint(SpriteSlot *b, u32 i, int a) { SpriteSetColour(b, i, 0x80, 0x80, 0x80, a); }
extern "C" void MenuScreen_Open(S *s)
{
    SpriteSlot *b;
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
        SpriteUv *c;
        int w;
        u8 j;
        u32 v;
        b = getBlk(s, k);
        c = (SpriteUv *)&D_802f60a8[0x68];
        uv(b, r, *c);
        w = 1 + (c->v1 - c->v0);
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
        *(V3 *)SpriteVertexAt(b, r) = p;
        SpriteVertexAt(b, r)->size = (sda_m7118 << 16) | w;
        *SpriteAngleAt(b, r) = 0;
    }
    sda_m7500->x2c = (float)D_80385970[**D_80365d8c.x98].b2 / 56.0f;
    sda_m7500->x30 = (float)D_80385970[**D_80365d8c.x98].b3 / -56.0f;
}
