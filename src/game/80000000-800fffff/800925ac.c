/* 800925ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800925ac */
#include "match/ctx.h"
#include "match/ctx.h"
typedef struct {
    void *x0; char p4[0x2c - 4]; char *x2c, *x30, *x34, *x38, *x3c; char p40[0x50 - 0x40]; char *x50;
    char x54[0xc]; char x60[0x278 - 0x60]; char x278[0x490 - 0x278]; char x490[0x6b0 - 0x490]; char x6b0[4]; char x6b4[0x8cc - 0x6b4];
    char x8cc[0xae4 - 0x8cc]; char xae4[0xcfc - 0xae4]; char xcfc[0xf18 - 0xcfc]; char xf18[0x1134 - 0xf18]; char x1134[8]; char *x113c;
} O;
extern char D_8031b6b0[], D_80316cd0[], D_80316cc4[], D_80316c4c[];
extern void fn_8003ba70(void *, int);
extern void fn_8020da30(void *);
extern void fn_8020e424(void *);
extern void fn_8020d9e8(void *, int);
extern void fn_80097ac0(void *, int);
extern void fn_80268d78(void *);
O *fn_800925ac(O *o, short f) {
    char *p1, *p2;
    if (o != 0) {
        o->x50 = D_8031b6b0;
        o->x2c = D_8031b6b0 + 8;
        o->x30 = D_8031b6b0 + 0x14;
        o->x34 = D_8031b6b0 + 0x20;
        o->x38 = D_8031b6b0 + 0x2c;
        o->x3c = D_8031b6b0 + 0x38;
        fn_8003ba70(o->x0, 1);
        fn_8020da30(o->x60);
        fn_8020e424(o->x54);
        fn_8020da30(o->x278);
        fn_8020da30(o->x6b4);
        fn_8020da30(o->x8cc);
        fn_8020da30(o->xae4);
        fn_8020da30(p1 = o->xf18);
        fn_8020da30(p2 = o->xcfc);
        if (o->x1134 != 0) {
            o->x113c = D_80316cd0;
            if (o->x1134 != 0) o->x113c = D_80316cc4;
        }
        if (o->x6b0 != 0) {
            if (p1 != 0) fn_8020d9e8(p1, -1);
            if (p2 != 0) fn_8020d9e8(p2, -1);
            fn_8020d9e8(o->xae4, -1);
            fn_8020d9e8(o->x8cc, -1);
            fn_8020d9e8(o->x6b4, -1);
        }
        if (o->x490 != 0) fn_8020d9e8(o->x490, -1);
        fn_8020d9e8(o->x278, -1);
        fn_8020d9e8(o->x60, -1);
        if (o->x54 != 0) fn_8020e424(o->x54);
        fn_80097ac0(o->x54, 0);
        if (o != 0) {
            o->x50 = D_80316c4c;
            o->x2c = D_80316c4c + 8;
            o->x30 = D_80316c4c + 0x14;
            o->x34 = D_80316c4c + 0x20;
            o->x38 = D_80316c4c + 0x2c;
            o->x3c = D_80316c4c + 0x38;
        }
        if (f > 0) fn_80268d78(o);
    }
    return o;
}
