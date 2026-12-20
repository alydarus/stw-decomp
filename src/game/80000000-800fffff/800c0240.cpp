/* 800c0240 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800c0240 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Color { u8 r, g, b, a; };
struct Vec4 { float x, y, z, w; };
struct Angle { u8 a; };
struct Cursor {
    char p0[0x10];
    short x, y;
    float X(int dx) const { return x + dx; }
    float Y(int dy) const { return y + dy; }
};
extern Cursor D_8038d1b4;
/* vertices lie in blocks of 16: places, then uv bytes at 0x100, colours at 0x140 and angles at 0x180 (as in 0x800c0bfc) */
struct Slot {
    u8 *block;
    u16 count;
    u16 first;
    Vec4 &Place(u32 i) { return (&((Vec4 *)block)[first])[i]; }
    Color &Tint(u32 i) { return (&((Color *)(block + 0x140))[first])[i]; }
    Angle &Turn(u32 i) { return (&((Angle *)(block + 0x180))[first])[i]; }
    void SetTint(u32 i, u8 r, u8 g, u8 b, u8 a) {
        Color *c = &Tint(i);
        c->r = r;
        c->g = g;
        c->b = b;
        c->a = a;
    }
    /* a vertex so far from the cursor */
    void SetPlace(u32 i, int dx, int dy) {
        float y = D_8038d1b4.Y(dy);
        float x = D_8038d1b4.X(dx);
        Vec4 *v = &Place(i);
        v->x = x;
        v->y = y;
        v->z = 0.0f;
    }
    void Put(u32 i, u8 u0, u8 v0, u8 u1, u8 v1, int dx, int dy, u8 angle) {
        {
            Color *c = &(&((Color *)(block + 0x100))[first])[i];
            c->r = u0;
            c->g = v0;
            c->b = u1;
            c->a = v1;
        }
        SetPlace(i, dx, dy);
        Turn(i).a = angle;
        SetTint(i, 0x80, 0x80, 0x80, 0x80);
    }
};
struct Marker {
    Slot *slot;
    u32 first;
    int width;
    int height;
};
/* read through a pointer that is not const: the DOL reads the bytes again for every vertex
   (0x800c0280 for the size, then 0x800c02a8 and 0x800c03ac); 0x800c0bfc reads the same table the same way */
extern "C" const Color D_802f60a8[];
extern "C" void fn_800c0240(Marker *m, Slot **table, int row, u32 first);
/* a diamond around the cursor */
void fn_800c0240(Marker *m, Slot **table, int row, u32 first) {
    Color *uv = (Color *)D_802f60a8;
    Slot *s;
    u32 i, block;
    m->slot = *table + row;
    m->first = first;
    m->width = D_802f60a8[0].b - D_802f60a8[0].r + 2;
    m->height = D_802f60a8[0].a - D_802f60a8[0].g;
    block = m->first / 16;
    i = m->first - block * 16;
    s = &m->slot[block];
    s->Put(i, uv->r, uv->g, uv->b, uv->a, -12, 0, 0);
    if (++i == 16) {
        i = 0;
        s++;
    }
    s->Put(i, uv->r, uv->g, uv->b, uv->a, 0, -12, 0x40);
    if (++i == 16) {
        i = 0;
        s++;
    }
    s->Put(i, uv->r, uv->g, uv->b, uv->a, 12, 0, 0x80);
    if (++i == 16) {
        i = 0;
        s++;
    }
    s->Put(i, uv->r, uv->g, uv->b, uv->a, 0, 12, 0xc0);
}
