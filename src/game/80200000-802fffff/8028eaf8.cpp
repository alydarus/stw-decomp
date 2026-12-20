/* 8028eaf8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func fn_8028eaf8 */
//CPP
#include "match/ctx.h"

// variant 0: u16 a, b, c; a = t->x24; c = t
struct V3 { f32 x, y, z; };
struct P { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(V3 *, int); };
struct S30 { P *p; };
struct T { char pad[0x18]; int x18; u32 x1c; int x20; int x24; int x28; int x2c; S30 s30; };
struct G { char pad[0x4a8]; u16 h4a8; u16 h4aa; u16 h4ac; char pad2[0x10]; };
extern G D_80358f58;
struct H { char pad[0x1390e]; u16 a; u16 b; u16 c; char pad2[0x10]; };
extern H D_8038f4f4;
struct K { char pad[0x1c]; int x1c; char pad1[0x34c - 0x20]; char x34c[0x65]; u8 b3b1; char pad2[0x10]; };
extern K D_803a7b14;
extern T *sda13_m6030;
extern char *sda13_m7504;
extern void *sda13_m7708;
extern char D_80361bf8[], D_8035b330[];
extern "C" {
int fn_80076740(void *, int, int);
void fn_800d1348(void *, int);
void fn_8015f5c0(S30 *);
void fn_80045b0c(void *, void *);
void fn_8006a64c(void *, int);
}
extern "C" void fn_8028eaf8(T *t) {
    if (sda13_m6030 != t) {
        fn_800d1348(sda13_m7504 + 0x1c34, fn_80076740(D_80361bf8, 0x12a, 0));
        sda13_m6030 = t;
    }
    fn_8015f5c0(&t->s30);
    if (t->s30.p) {
        V3 v;
        v.z = v.y = v.x = 0.0f;
        t->s30.p->v3(&v, 0);
    }
    fn_80045b0c(sda13_m7708, D_803a7b14.x34c);
    D_803a7b14.b3b1 = 0;
    fn_8006a64c(D_8035b330, 0);
    {
        u32 a = t->x1c;
        int b = t->x20;
        if (a) D_80358f58.h4aa = a;
        else D_80358f58.h4aa = D_80358f58.h4a8;
        D_80358f58.h4ac = b;
    }
    {
        u16 a, b, c; a = t->x24; c = t->x2c; b = t->x28;
        D_8038f4f4.a = a < 20 ? 20 : a;
        D_8038f4f4.c = b < 5 ? 5 : b;
        D_8038f4f4.b = c < 5 ? 5 : c;
    }
    D_803a7b14.x1c = t->x18;
}

