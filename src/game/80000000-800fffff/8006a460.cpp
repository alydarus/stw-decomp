/* 8006a460 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8006a460 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
#define D4(n) virtual void d##n##a(); virtual void d##n##b(); virtual void d##n##c(); virtual void d##n##d();
struct E {
    D4(0) D4(1) D4(2) D4(3) D4(4) D4(5) D4(6) D4(7)
    virtual void d8a();
    virtual u8 *v8c(u8 *);
};
struct O { char p0[0xc]; E **xc; u32 x10; char p14[0x3f38 - 0x14]; u8 *x3f38; };
struct Buf { u8 b[0x646]; };
struct Tab { char p0[0x29]; u8 d[0x320]; };
extern "C" const Buf D_802ecf38;
extern "C" Tab D_803a7b14;
inline void dec(u8 *s0, u8 *d0) {
    u8 *s = s0;
    u8 *d = d0;
    u8 *end = (u8 *)&D_803a7b14 + 0x349;
    while (*s != 0 && s < end) {
        int c = *s;
        u8 k = c >> 5;
        switch (k) {
        case 0: {
            u8 n = *s++;
            while (n) { *d++ = *s++; n--; }
            break;
        }
        case 1:
            *d++ = *s++ & 0x1f;
            break;
        case 2:
        case 3:
            d[0] = k & 1;
            c = *s++;
            d[1] = (c >> 4) & 1;
            d[2] = (c >> 3) & 1;
            d[3] = (c >> 2) & 1;
            d[4] = (c >> 1) & 1;
            d[5] = c & 1;
            d += 6;
            break;
        case 4:
        case 5:
            d[0] = (c >> 4) & 3;
            c = *s++;
            d[1] = (c >> 2) & 3;
            d[2] = c & 3;
            d += 3;
            break;
        default:
            d[0] = (c >> 3) & 7;
            c = *s++;
            d[1] = c & 7;
            d += 2;
            break;
        }
    }
}
extern "C" void fn_8006a460(O *, u8);
void fn_8006a460(O *o, u8 flag) {
    Buf buf = D_802ecf38;
    u8 *data = flag ? o->x3f38 : buf.b;
    u32 i;
    if (!flag) {
        dec(D_803a7b14.d, buf.b);
    }
    for (i = 0; i < o->x10; i ++) {
        E *e = o->xc[i];
        if (e) {
            data = e->v8c(data);
        }
    }
}
