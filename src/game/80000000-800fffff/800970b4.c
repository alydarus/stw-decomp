/* 800970b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800970b4 */
#include "match/ctx.h"
typedef struct { void *x0; char p4[0x2c - 4]; char *x2c, *x30, *x34, *x38, *x3c; char p40[0x50 - 0x40]; char *x50; char x54[0xc]; char x60[0xc]; char x6c[0x284 - 0x6c]; char x284[0x49c - 0x284]; char x49c[0x6b4 - 0x49c]; char x6b4[0x8cc - 0x6b4]; char x8cc[0xb00 - 0x8cc]; char xb00[8]; char *xb08; } O;
extern char D_8031b238[], D_80316cd0[], D_80316cc4[], D_80316c4c[];
extern void fn_8003ba70(void *, int);
extern void fn_8020da30(void *);
extern void fn_8020e424(void *);
extern void fn_80258328(void);
extern void fn_8020d9e8(void *, int);
extern void fn_80097ac0(void *, int);
extern void fn_80268d78(void *);
O *fn_800970b4(O *o, short f) {
    if (o != 0) {
        o->x50 = D_8031b238;
        o->x2c = D_8031b238 + 8;
        o->x30 = D_8031b238 + 0x14;
        o->x34 = D_8031b238 + 0x20;
        o->x38 = D_8031b238 + 0x2c;
        o->x3c = D_8031b238 + 0x38;
        fn_8003ba70(o->x0, 1);
        fn_8020da30(o->x6c);
        fn_8020da30(o->x284);
        fn_8020e424(o->x54);
        fn_8020e424(o->x60);
        fn_8020da30(o->x8cc);
        fn_80258328();
        if (o->xb00 != 0) {
            o->xb08 = D_80316cd0;
            if (o->xb00 != 0) o->xb08 = D_80316cc4;
        }
        if (o->x8cc != 0) fn_8020d9e8(o->x8cc, -1);
        fn_8020d9e8(o->x6b4, -1);
        fn_8020d9e8(o->x49c, -1);
        fn_8020d9e8(o->x284, -1);
        fn_8020d9e8(o->x6c, -1);
        if (o->x60 != 0) fn_8020e424(o->x60);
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
