/* 800bfcec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteRun_WriteNumber */
//CPP
#include "match/ctx.h"

/* 800bfcec: print num right to left as digit quads, return its width in pixels.
   Xbox twin: default.xbe 0x18db90 (found by the digit loop and the call to 0x187b60 = 800bffb4; 800be3e4 = 0x196c50 calls that width
   helper too). Same order: uv bytes, the two sizes, angle byte 0, colour copied byte by byte from the argument, position, uv size word.
   - setUv: all four uv bytes are read before the first store (Xbox 0x18dc3b..0x18dca7), then stored through one pointer: values
     passed as arguments, as uA()/uvr() in the sibling 800c17d0. The colour is re-read after each store (0x18dd2a..0x18dd5b): copied
     from a reference.
   - Ang8 is a one-byte struct: the DOL keeps 0x180 in the stb (as for uv 0x100 and colour 0x140); a plain u8 array gives
     addi + stbx. Same element as in 800c080c. The type name is ours.
   - GLYPHS drops const: the DOL reads x0 and x1 twice (not shared) but still moves the second pair above the uv stores, so the
     object is const and the pointer is not. The siblings 800c17d0 (NV) and 800c2718 read the same table the same way. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct V3 { f32 x, y, z; };
struct V4 { f32 x, y, z; u32 w; void set(f32 X, f32 Y, f32 Z) { x = X; y = Y; z = Z; } };
struct C4 { u8 r, g, b, a; };
struct Rc { u8 x0, y0, x1, y1; void set(u8 a, u8 b, u8 c, u8 d) { x0 = a; y0 = b; x1 = c; y1 = d; } int width() const { return x1 - x0 + 1; } int height() const { return y1 - y0 + 1; } };
struct Ang8 { u8 a; };
/* 16 quads */
struct Block { V4 vertex[16]; Rc uv[16]; C4 colour[16]; u8 angle[16]; };
struct Slot {
    Block *block; u16 n; u16 first;
    /* array accessors as in hud_marker_block.h */
    V4 *vertices() { return block->vertex; }
    Rc *uvs() { return block->uv; }
    C4 *colours() { return block->colour; }
    V4 &pos(u32 j) { return (&vertices()[first])[j]; }
    Rc &uv(u32 j) { return (&uvs()[first])[j]; }
    void setUv(u32 j, u8 x0, u8 y0, u8 x1, u8 y1) { Rc *q = &(&uvs()[first])[j]; q->x0 = x0; q->y0 = y0; q->x1 = x1; q->y1 = y1; }
    C4 &color(u32 j) { return (&colours()[first])[j]; }
    Ang8 &angle(u32 j) { return (&((Ang8 *)block->angle)[first])[j]; }
};
struct Text { Slot *slot; u32 idx; };
extern "C" {
extern const Rc D_802f60a8[];
u32 GetNumberWidth(u32 num, f32 scale);
extern const float sda2_m68cc;
}
#define GLYPHS ((Rc *)D_802f60a8)
extern "C" u32 SpriteRun_WriteNumber(Text *o, u32 num, C4 *col, V3 *pos, int u, int align, f32 scale)
{
    Rc *gl;
    u32 j;
    Slot *s;
    u32 w;
    f32 x, y, z;
    j = o->idx - (o->idx / 16) * 16;
    s = &o->slot[o->idx / 16];
    x = pos->x;
    y = pos->y;
    z = pos->z;
    w = GetNumberWidth(num, scale);
    if (align == 1) {
        x += (f32)w;
    } else if (align == 0) {
        x += (f32)w * sda2_m68cc;
    }
    while (num != 0) {
        u32 gw, gh;
        f32 half;
        gl = &GLYPHS[num % 10 + 0x24];
        s->setUv(j, gl->x0, gl->y0, gl->x1, gl->y1);
        gw = (u32)(scale * (f32)(gl->width())) >> 5;
        gh = (u32)(scale * (f32)(gl->height())) >> 5;
        s->angle(j).a = 0;
        half = (f32)gw * sda2_m68cc;
        s->color(j) = *col;
        x -= half;
        s->pos(j).set(x, y, z);
        x -= half;
        s->pos(j).w = (gw << 16) | gh;
        if (++j == 16) {
            j = 0;
            s++;
        }
        num /= 10;
    }
    return w;
}
