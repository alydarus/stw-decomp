/* 8005815c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8005815c */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct { char p[8]; u32 x8; int xc; char p10[0x30 - 0x10]; int x30; char p34[0x210 - 0x34]; int x210; } O;
typedef struct { int a, b; } R;
extern R sda_m6630;
extern void *sda_m7504;
extern int fn_80058934(O *, int);
extern int fn_80058964(O *, int);
extern u32 fn_80206140(R *, int, int);
extern void fn_801cf390(int);
extern void fn_800bf40c(void *, int, int, int, u32, u32, int, int);
void fn_8005815c(O *o) {
    u32 lim;
    u32 n;
    int r;
    u32 id;
    o->x8++;
    if (o->x8 < 10) o->xc += fn_80058934(o, 0x32);
    else if (o->x8 < 20) o->xc += fn_80058934(o, 0x64);
    else if (o->x8 < 50) o->xc += fn_80058934(o, 0xc8);
    else o->xc += fn_80058934(o, 0x12c);
    n = o->x8;
    if (n % 10 == 0) {
        r = fn_80058934(o, fn_80058964(o, o->xc));
        lim = o->x210 * 25;
        if (fn_80206140(&sda_m6630, 0, 100) < lim) fn_801cf390(0x25);
        id = o->x210 + 0x25;
        if (id == 0x33) id = o->x210 + 0x33;
        if (id == 0x29) id = o->x210 + 0x29;
        if (id == 0x37) id = o->x210 + 0x37;
        if (id == 0x1c) id = o->x210 + 0x1c;
        if (id == 0x20) id = o->x210 + 0x20;
        fn_800bf40c(sda_m7504, 2, r, -1, id, n, 0x45, 1);
        o->x30 += r;
        o->xc = 0;
    }
}
