/* 8005847c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { char p[0x10]; u8 x10; char p11[3]; int x14; char p18[0x30 - 0x18]; int x30; char p34[0x210 - 0x34]; int x210; } O;
extern int sda_m6630;
extern void *sda_m7504;
extern int fn_80058934(O *, int);
extern int fn_80058964(O *, int);
extern u32 fn_80206140(void *, int, int);
extern void fn_801cf390(u32);
extern void fn_800bf40c(void *, int, int, int, u32, int, int, int);
static inline void hit(O *o, int a, int b, u32 c, int d, int e, int f) {
    u32 lim;
    b = fn_80058934(o, b);
    lim = o->x210 * 25;
    if (fn_80206140(&sda_m6630, 0, 100) < lim) fn_801cf390(c);
    if (c == 0x25) c = o->x210 + 0x25;
    if (c == 0x33) c = o->x210 + 0x33;
    if (c == 0x29) c = o->x210 + 0x29;
    if (c == 0x37) c = o->x210 + 0x37;
    if (c == 0x1c) c = o->x210 + 0x1c;
    if (c == 0x20) c = o->x210 + 0x20;
    fn_800bf40c(sda_m7504, a, b, f, c, d, e, 1);
    o->x30 += b;
}
void fn(O *o) {
    o->x10++;
    if (o->x10 < 10) o->x14 += fn_80058934(o, 50);
    else if (o->x10 < 20) o->x14 += fn_80058934(o, 100);
    else if (o->x10 < 50) o->x14 += fn_80058934(o, 200);
    else if (o->x10 < 100) o->x14 += fn_80058934(o, 500);
    else o->x14 += fn_80058934(o, 1000);
    if (o->x10 % 5 == 0) {
        hit(o, 1, fn_80058964(o, o->x14), 0x1c, o->x10, 0x45, -1);
        o->x14 = 0;
    }
}
