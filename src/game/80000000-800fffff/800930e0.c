/* 800930e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800930e0 */
#include "match/ctx.h"
#include "match/ctx.h"

#include "match/ctx.h"

typedef struct {

    char p0[0x2c]; char *x2c, *x30, *x34, *x38, *x3c; char p40[0x50 - 0x40]; char *x50;

    char p54[0xf5c - 0x54]; char xf5c[4]; char xf60[0x1178 - 0xf60]; char x1178[0x1390 - 0x1178]; char x1390[0x15a8 - 0x1390];

    char x15a8[0x17c4 - 0x15a8]; char x17c4[0x19dc - 0x17c4]; char x19dc[4]; char x19e0[0x1bf8 - 0x19e0]; char x1bf8[0x1e10 - 0x1bf8];

    char x1e10[0x2028 - 0x1e10]; char x2028[0x2244 - 0x2028]; char x2244[0x2460 - 0x2244]; char x2460[8]; char *x2468;

} O;

extern char D_8031b648[], D_80316cd0[], D_80316cc4[];

extern void fn_8020da30(void *);

extern void fn_8020d9e8(void *, int);

extern void fn_80097df8(void *, int);

extern void fn_80268d78(void *);

O *fn_800930e0(O *o, short f) {

    char *p3, *p4, *p1, *p2;

    if (o != 0) {

        o->x50 = D_8031b648;

        o->x2c = D_8031b648 + 8;

        o->x30 = D_8031b648 + 0x14;

        o->x34 = D_8031b648 + 0x20;

        o->x38 = D_8031b648 + 0x2c;

        o->x3c = D_8031b648 + 0x38;

        fn_8020da30(o->xf60);

        fn_8020da30(o->x1178);

        fn_8020da30(o->x1390);

        fn_8020da30(p1 = o->x17c4);

        fn_8020da30(p2 = o->x15a8);

        fn_8020da30(o->x19e0);

        fn_8020da30(o->x1bf8);

        fn_8020da30(o->x1e10);

        fn_8020da30(p3 = o->x2244);

        fn_8020da30(p4 = o->x2028);

        if (o->x2460 != 0) {

            o->x2468 = D_80316cd0;

            if (o->x2460 != 0) o->x2468 = D_80316cc4;

        }

        if (o->x19dc != 0) {

            if (p3 != 0) fn_8020d9e8(p3, -1);

            if (p4 != 0) fn_8020d9e8(p4, -1);

            fn_8020d9e8(o->x1e10, -1);

            fn_8020d9e8(o->x1bf8, -1);

            fn_8020d9e8(o->x19e0, -1);

        }

        if (o->xf5c != 0) {

            if (p1 != 0) fn_8020d9e8(p1, -1);

            if (p2 != 0) fn_8020d9e8(p2, -1);

            fn_8020d9e8(o->x1390, -1);

            fn_8020d9e8(o->x1178, -1);

            fn_8020d9e8(o->xf60, -1);

        }

        fn_80097df8(o, 0);

        if (f > 0) fn_80268d78(o);

    }

    return o;

}

