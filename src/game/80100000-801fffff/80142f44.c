/* 80142f44 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80142f44 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[0x234]; F8 f234; } E;
typedef struct {
    char p[0x3c]; E *x3c; char p40[0x4c - 0x40]; float x4c; float x50; char p54[0x60 - 0x54]; int x60; char p64[0x78 - 0x64];
    u8 b78; F8 f79; u8 b7a; u8 b7b; int x7c; float x80; char p84[4]; float x88; char p8c[4]; int x90;
} O;
extern u8 fn_80143050(O *);
extern void fn_80143e74(O *, int);
extern int fn_8014411c(O *);
extern void fn_80142738(O *, int);
void fn_80142f44(O *o) {
    if (o->x3c->f234.a1 || !fn_80143050(o)) {
        if (o->x50 <= 0.0f) fn_80143e74(o, 0);
        if (o->b78) {
            o->b7a = 0;
            o->b7b = 0;
            o->f79.a4 = 0;
            o->x80 = 1e30f;
            o->b78 = 0;
            o->x7c = 0;
        }
        o->x90 = 0;
        fn_80142738(o, 0xb);
    } else {
        switch (fn_8014411c(o)) {
        case 1:
            if (o->x4c <= o->x88) {
                o->x60 = 0;
                fn_80142738(o, 8);
                break;
            }
        case 0:
            fn_80142738(o, 7);
            break;
                case 0x2: break;
    }
    }
}
