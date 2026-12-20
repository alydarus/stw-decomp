/* 8008c880 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8008c880 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x450]; char x450[0x76]; struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } f4c6; struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } f4c7; char p4c8[0x18]; int x4e0; char p4e4[0x16]; u8 b4fa; u8 b4fb; } E;
typedef struct { char p[0x8c]; E *e; int x90; char p94[0x17]; u8 bab; } O;
extern char D_8038f4f4[];
extern u8 fn_8008c960(O *, int);
extern void fn_800e309c(void *, void *);
extern void fn_8008cbc8(O *, int, int);
void fn_8008c880(O *o, int a, int b) {
    u8 ok = 1;
    if (o->bab) ok = fn_8008c960(o, a);
    if (ok) {
        E *e = o->e;
        fn_800e309c(D_8038f4f4, e->x450);
        e->b4fb = 0;
        e->b4fa = 0;
        e->f4c6.e = 0;
        e->f4c6.d = 0;
        e->f4c6.g = 0;
        e->f4c6.f = 1;
        e->f4c7.a = 0;
        e->f4c6.h = 1;
        e->f4c7.b = 0;
        e->x4e0 = 0;
        fn_8008cbc8(o, a, 0);
    }
    o->x90 = b;
}
