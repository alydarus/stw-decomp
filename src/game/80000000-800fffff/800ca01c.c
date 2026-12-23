/* 800ca01c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800ca01c */
#include "match/sprite_block.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef SpriteColour Col;
typedef struct {
    SpriteSlot *x0;
    u32 x4;
    SpriteSlot *x8;
    u32 xc;
    float x10, x14, x18;
    char p1c[0x3c - 0x1c];
    float x3c;
    float x40;
    u8 x44;
    char x45[0x14c - 0x45];
    u8 x14c;
    u8 x14d;
} S;
extern const Col D_802f60a8[];
extern void sprintf(char *, const char *, ...);

static inline void setc(Col *c, u8 r, u8 g, u8 b, u8 a) { c->r = r; c->g = g; c->b = b; c->a = a; }
static inline SpriteSlot *blk(S *s, u32 *pn) { SpriteSlot *pp = s->x0; u32 qq = *pn >> 4; *pn -= *pn & ~0xf; return &pp[qq]; }
static inline const Col *uvc(u8 ch) { return &D_802f60a8[ch + 0x30]; }
void fn_800ca01c(S *s, const char *fmt, u8 k, u8 ch, u32 a, u32 b, u32 c)
{
    Col A, B, C;
    u32 n;
    SpriteSlot *bk;
    const Col *e;
    s->x44 = 1;
    s->x14d = k;
    s->x14c = 0x78;
    sprintf(s->x45, fmt);
    if (a > 120) {
        s->x40 = 120.0f / (float)a;
    } else if (a < 50) {
        s->x40 = 50.0f / (float)a;
    } else {
        s->x40 = 1.0f;
    }
    s->x10 = (float)a * s->x40;
    s->x14 = (float)b * s->x40;
    s->x18 = (float)c * s->x40;
    s->x3c = (s->x18 - s->x14) / 60.0f;
    switch (s->x14d) {
    case 1:
        setc(&C, 0xf0, 0xf8, 0xf0, 0x80);
        setc(&A, 0x0, 0x20, 0x0, 0x80);
        setc(&B, 0x30, 0x60, 0x30, 0x80);
        break;
    case 2:
        setc(&C, 0x80, 0xf0, 0xf0, 0x80);
        setc(&A, 0x20, 0x0, 0x0, 0x80);
        setc(&B, 0x60, 0x30, 0x30, 0x80);
        break;
    case 3:
        setc(&C, 0xf8, 0xf8, 0xf0, 0x80);
        setc(&A, 0x20, 0x20, 0x0, 0x80);
        setc(&B, 0x60, 0x60, 0x30, 0x80);
        break;
    case 4:
        setc(&C, 0xf8, 0xf8, 0xf0, 0x80);
        setc(&A, 0x20, 0x20, 0x0, 0x80);
        setc(&B, 0x60, 0x60, 0x30, 0x80);
        break;
    case 5:
        setc(&C, 0xf8, 0xf8, 0xf0, 0x80);
        setc(&A, 0x20, 0x20, 0x0, 0x80);
        setc(&B, 0x60, 0x60, 0x30, 0x80);
        break;
    case 6:
        setc(&C, 0xf0, 0xf0, 0xf8, 0x80);
        setc(&A, 0x0, 0x0, 0x20, 0x80);
        setc(&B, 0x30, 0x30, 0x60, 0x80);
        break;
    default:
        setc(&C, 0xf8, 0xf0, 0xf0, 0x80);
        setc(&A, 0x20, 0x0, 0x0, 0x80);
        setc(&B, 0x60, 0x30, 0x30, 0x80);
        break;
    }
    n = s->x4 + 1;
    bk = blk(s, &n);
    SpriteSetColour(bk, n, A.r, A.g, A.b, A.a);
    if (++n == 16) { n = 0; bk++; }
    SpriteSetColour(bk, n, B.r, B.g, B.b, B.a);
    if (++n == 16) { n = 0; bk++; }
    SpriteSetColour(bk, n, C.r, C.g, C.b, C.a);
    e = uvc(ch);
    {
        u32 w = e->b - e->r + 1; /* glyph width, height in texels */
        u32 h = e->a - e->g + 1;
        SpriteSetUv(s->x8, s->xc, e->r, e->g, e->b, e->a);
        SpriteVertexAt(s->x8, s->xc)->size = (w << 16) | h;
    }
}
