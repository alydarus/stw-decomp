/* 800582dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800582dc */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { u32 x0; int x4; char p8[0x30 - 8]; int x30; char p34[0x210 - 0x34]; u32 x210; } O;
extern char sda_m6630;
extern void *sda_m7504;
extern void fn_800585ec(O *);
extern int fn_80058934(O *, int);
extern int fn_80058964(O *, int);
extern u32 fn_80206140(char *, int, int);
extern void fn_801cf390(int);
extern void fn_800bf40c(void *, int, int, int, u32, u32, int, int);
void fn_800582dc(O *o) {
    u32 lim;
    u32 n;
    int v;
    u32 k;
    fn_800585ec(o);
    if (o->x0 < 20) o->x4 += fn_80058934(o, 50);
    else if (o->x0 < 50) o->x4 += fn_80058934(o, 100);
    else if (o->x0 < 100) o->x4 += fn_80058934(o, 250);
    else if (o->x0 < 200) o->x4 += fn_80058934(o, 500);
    else o->x4 += fn_80058934(o, 1000);
    n = o->x0;
    if (n % 20 == 0) {
        v = fn_80058934(o, fn_80058964(o, o->x4));
        lim = o->x210 * 25;
        if (fn_80206140(&sda_m6630, 0, 100) < lim) fn_801cf390(0x33);
        k = o->x210 + 0x33;
        if (k == 0x29) k = o->x210 + 0x29;
        if (k == 0x37) k = o->x210 + 0x37;
        if (k == 0x1c) k = o->x210 + 0x1c;
        if (k == 0x20) k = o->x210 + 0x20;
        fn_800bf40c(sda_m7504, 1, v, -1, k, n, 0x45, 1);
        o->x30 += v;
        o->x4 = 0;
    }
}
