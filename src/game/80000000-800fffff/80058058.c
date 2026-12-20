/* 80058058 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80058058 */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct { char p[0x30]; int x30; char p34[0x210 - 0x34]; int x210; } O;
extern int sda_m6630;
extern void *sda_m7504;
extern int fn_80058934(O *, int);
extern u32 fn_80206140(void *, int, int);
extern void fn_801cf390(u32);
extern void fn_800bf40c(void *, int, int, int, u32, int, int, int);
void fn_80058058(O *o, int a, int b, u32 c, int d, int e, int f) {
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
