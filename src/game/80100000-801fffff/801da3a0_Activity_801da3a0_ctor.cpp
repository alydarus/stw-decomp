/* __ct__17Activity_801da3a0FP9Characterii @ 801da3a0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__17Activity_801da3a0FP9Characterii */
/* Constructor of the activity that 80021730 builds in the slot of a character; the class name keeps the address. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { char p[0x50]; float x50; char p54[0x234 - 0x54]; struct F8 f234; char p235; struct F8 f236; char p237[0x240 - 0x237]; u8 x240; char p241[0x5d0 - 0x241]; struct F8 f5d0; } A;
struct OV { u16 h; char p2[2]; void *x4; int x8; virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); };
struct O { u16 h; char p2[2]; A *x4; int x8; void *xc; int x10; int x14; int x18; int x1c; u8 x20, x21, x22, x23, x24, x25, x26, x27; float x28; };
typedef struct { struct F8 b; } OB;
extern "C" char D_80311958[], D_80331608[];
extern "C" void *sda_m6710;
extern "C" int D_803cc924[];
extern "C" A *D_803cc944[];
extern "C" int fn_80226548(void *, int);
static inline void init(O *o, A *a, int z, int one) {
    o->xc = (void *)D_80311958;
    o->h = __rlwimi(o->h, z, 13, 18, 18);
    o->h = __rlwimi(o->h, z, 12, 19, 19);
    o->h = __rlwimi(o->h, one, 11, 20, 20);
    o->h = __rlwimi(o->h, z, 10, 21, 21);
    o->h = __rlwimi(o->h, z, 4, 27, 27);
    o->x4 = a;
    o->x8 = 0xbc;
    o->xc = (void *)D_80331608;
}
extern "C" O *__ct__17Activity_801da3a0FP9Characterii(O *o, A *a, int c, int d);
O *__ct__17Activity_801da3a0FP9Characterii(O *o, A *a, int c, int d) {
    init(o, a, 0, 1);
    ((OB *)o)->b.a2 = 0;
    ((OB *)o)->b.a1 = 0;
    o->x20 = 0;
    o->x21 = 0;
    o->x22 = 1;
    o->x23 = 0;
    o->x1c = c;
    o->x4 = a;
    o->x14 = 0x8000;
    o->x28 = o->x4->x50;
    o->x24 = o->x4->f234.a0 != 0;
    o->x25 = o->x4->f236.a6 != 0;
    o->x26 = o->x4->f236.a5 != 0;
    {
        A *p = o->x4;
        p->f234.a0 = 1;
        p->x240 = 0;
    }
    o->x4->f236.a5 = 1;
    o->x4->f236.a6 = 1;
    o->x27 = o->x4->f5d0.a3 != 0;
    o->x4->f5d0.a3 = 1;
    if (sda_m6710) o->x10 = fn_80226548(sda_m6710, o->x1c);
    else o->x10 = d;
    o->x18 = D_803cc924[o->x10];
    D_803cc944[o->x10] = o->x4;
    ((OV *)o)->s2();
    return o;
}
