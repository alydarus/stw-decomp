/* 8007f230 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8007f230 */
//CPP
#include "match/ctx.h"

/* Reads the render layers of a file block (big-endian count, then 5 bytes a layer) into the layer table and appends the three
   fixed layers. Called by fn_8007f714; the table is the one fn_8007f4f4 uses. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Layer {
    int x0;
    int x4, x8, xc, x10;
    int x14;
    int x18, x1c;
    u8 x20, x21, x22, x23, x24;
    float x28;
};
extern Layer D_80365f74[20];
extern "C" {
extern Layer *sda_m7444, *sda_m7440, *sda_m743c;
extern int sda_m7448;
void fn_8007f230(u8 **pp);
}
static inline u16 Read16(u8 *p)
{
    u16 v = *(u16 *)p;
    *(u16 *)p = (v & 0xff) << 8 | (v >> 8 & 0xff);
    v = *(u16 *)p;
    return v;
}

/* takes the next byte */
static inline u8 Read8(u8 *&p)
{
    return *p++;
}
static inline u16 ReadLayers(u8 *h, u8 **pp)
{
    u16 n;
    u8 *p = h;
    if (h != 0) {
        p = h + 2;
        n = Read16(h);
    } else {
        n = 0;
    }
    for (int i = 0; i < n; i++) {
        int kind = 2;
        u16 v = Read16(p);
        p += 2;
        u8 b2 = Read8(p);
        u8 b3 = Read8(p);
        u8 b4 = Read8(p);
        if (b3) kind = 0;
        Layer *r = &D_80365f74[i];
        r->x0 = kind;
        if (b4) r->x28 = -0.001f;
        else r->x28 = 0.0f;
        if (b2 == 0) {
            r->x4 = (v & 0x3f) > 1;
            r->x8 = 4;
            r->xc = 5;
        } else if (b2 == 1) {
            r->x4 = 1;
            r->x8 = 4;
            r->xc = 1;
        }
        r->x10 = 5;
        if (v & 0x100) {
            r->x14 = 7;
            r->x20 = 0;
            r->x22 = 1;
        } else {
            r->x14 = 4;
            if ((v & 1) || (v & 0x40)) r->x20 = 0x80;
            else r->x20 = 1;
            r->x22 = 0;
        }
        r->x18 = 0;
        r->x1c = 7;
        r->x21 = 0;
        r->x23 = (v >> 12) & 1;
        r->x24 = (v >> 13) & 1;
    }
    *pp = p;
    return n;
}
void fn_8007f230(u8 **pp)
{
    u16 n = ReadLayers(*pp, pp);
    int at = n++;   /* the number is cut to 16 bits when it is taken: clrlwi at 0x8007f3ac, 0x8007f3d0, 0x8007f408 */
    D_80365f74[at].x0 = 2;
    D_80365f74[at].x4 = 0;
    D_80365f74[at].x8 = 4;
    D_80365f74[at].xc = 5;
    D_80365f74[at].x10 = 5;
    D_80365f74[at].x14 = 7;
    D_80365f74[at].x20 = 0;
    D_80365f74[at].x18 = 0;
    D_80365f74[at].x1c = 7;
    D_80365f74[at].x21 = 0;
    D_80365f74[at].x22 = 0;
    D_80365f74[at].x23 = 1;
    D_80365f74[at].x24 = 1;
    sda_m7444 = &D_80365f74[at];
    at = n++;
    D_80365f74[at].x0 = 0;
    D_80365f74[at].x4 = 1;
    D_80365f74[at].x8 = 4;
    D_80365f74[at].xc = 1;
    D_80365f74[at].x10 = 5;
    D_80365f74[at].x14 = 7;
    D_80365f74[at].x20 = 0;
    D_80365f74[at].x18 = 0;
    D_80365f74[at].x1c = 7;
    D_80365f74[at].x21 = 0;
    D_80365f74[at].x22 = 1;
    D_80365f74[at].x23 = 1;
    D_80365f74[at].x24 = 0;
    sda_m7440 = &D_80365f74[at];
    at = n++;
    D_80365f74[at].x0 = 2;
    D_80365f74[at].x4 = 0;
    D_80365f74[at].x8 = 4;
    D_80365f74[at].xc = 5;
    D_80365f74[at].x10 = 5;
    D_80365f74[at].x14 = 6;
    D_80365f74[at].x20 = 0x80;
    D_80365f74[at].x18 = 0;
    D_80365f74[at].x1c = 7;
    D_80365f74[at].x21 = 0;
    D_80365f74[at].x22 = 0;
    D_80365f74[at].x23 = 1;
    D_80365f74[at].x24 = 1;
    sda_m743c = &D_80365f74[at];
    sda_m7448 = n;
}
