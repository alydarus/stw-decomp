/* 80142804 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80142804 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[0x118]; float x118; } A;
typedef struct { char p[0x320]; float x320; } B;
typedef struct { char p[0x3c]; F8 f3c; } C;
typedef struct O { char p[0x28]; A *x28; B *x2c; C *x30; char p34[0x44 - 0x34]; int x44; char p48[8]; float x50; } O;
extern void fn_80143e74(O *, int);
extern void MeleeModule_choose_state(O *);
extern void fn_80142994(O *);
extern u8 fn_80142ae0(O *);
extern void fn_80142bbc(O *);
extern u8 fn_80142c18(O *);
extern void fn_80142d04(O *);
extern u8 fn_80142d60(O *);
extern u8 fn_80142e18(O *);
extern void fn_80142f44(O *);
extern void fn_801452b8(O *);
extern u8 fn_80145570(O *);
extern void fn_80145720(O *);
extern void fn_80145b44(O *);
extern u8 fn_801450b4(O *);
extern u8 fn_80145e44(O *);
extern void fn_80142738(O *, int);
void fn_80142804(O *o) {
    u8 r;
    o->x50 = o->x50 - o->x28->x118;
    if (o->x44 == 9) {
        if (!o->x30->f3c.a0) {
            fn_80143e74(o, 0);
            MeleeModule_choose_state(o);
        } else {
            return;
        }
    }
    do {
        r = 0;
        switch (o->x44) {
        case 0:
            fn_80142994(o);
            break;
        case 1:
        case 2:
        case 9:
        case 16:
            break;
        case 10:
            r = fn_80142ae0(o);
            break;
        case 3:
            fn_80142bbc(o);
        case 4:
            r = fn_80142c18(o);
            break;
        case 5:
            fn_80142d04(o);
        case 6:
            r = fn_80142d60(o);
            break;
        case 7:
            if ((r = fn_80142e18(o))) break;
        case 8:
            fn_80142f44(o);
            break;
        case 12:
            fn_801452b8(o);
        case 13:
            if (fn_80145570(o)) break;
        case 14:
            fn_80145720(o);
            break;
        case 15:
            fn_80145b44(o);
            break;
        case 11:
            r = fn_801450b4(o);
            break;
        case 17:
            r = fn_80145e44(o);
            break;
        case 18:
            if (o->x2c->x320 > 25.0f) {
                fn_80142738(o, 7);
                r = 1;
            } else {
                r = 0;
            }
            break;
        default:
            r = 0;
            break;
        }
    } while (r);
}
