/* 800ca01c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HealthBar_Show */
/* Energy gauge of the screen: 800ca01c sets it up (full, shown and target length, step so that shown reaches target in 60 frames),
 * 800ca670 moves shown and dims flash, 800ca440 takes a new value. Sizes: 800c98a4 from the texel rectangles. */
#include "match/sprite_block.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef SpriteColour Col;
typedef struct {
    SpriteSlot *slot;
    u32 index;
    SpriteSlot *icon_slot;
    u32 icon_index;
    float full, shown, target;
    char p1c[0x3c - 0x1c];
    float step;
    float scale;
    u8 active;
    char text[0x14c - 0x45];
    u8 flash;
    u8 colour;
} S;
extern const Col D_802f60a8[];
extern void sprintf(char *, const char *, ...);

static inline void setc(Col *c, u8 r, u8 g, u8 b, u8 a) { c->r = r; c->g = g; c->b = b; c->a = a; }
static inline SpriteSlot *blk(S *s, u32 *pn) { SpriteSlot *pp = s->slot; u32 qq = *pn >> 4; *pn -= *pn & ~0xf; return &pp[qq]; }
static inline const Col *uvc(u8 ch) { return &D_802f60a8[ch + 0x30]; }
void HealthBar_Show(S *s, const char *fmt, u8 k, u8 ch, u32 a, u32 b, u32 c)
{
    Col A, B, C;
    u32 n;
    SpriteSlot *bk;
    const Col *e;
    s->active = 1;
    s->colour = k;
    s->flash = 0x78;
    sprintf(s->text, fmt);
    if (a > 120) {
        s->scale = 120.0f / (float)a;
    } else if (a < 50) {
        s->scale = 50.0f / (float)a;
    } else {
        s->scale = 1.0f;
    }
    s->full = (float)a * s->scale;
    s->shown = (float)b * s->scale;
    s->target = (float)c * s->scale;
    s->step = (s->target - s->shown) / 60.0f;
    switch (s->colour) {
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
    n = s->index + 1;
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
        SpriteSetUv(s->icon_slot, s->icon_index, e->r, e->g, e->b, e->a);
        SpriteVertexAt(s->icon_slot, s->icon_index)->size = (w << 16) | h;
    }
}
