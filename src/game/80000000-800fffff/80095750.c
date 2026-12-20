/* 80095750 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80095750 */
#include "match/ctx.h"
typedef struct {
    void *x0; char p4[0x2c - 4]; char *x2c, *x30, *x34, *x38, *x3c; char p40[0x50 - 0x40]; char *x50;
    char x54[0x60 - 0x54]; char x60[0x278 - 0x60]; char x278[0x490 - 0x278]; char x490[4];
} O;
extern char D_8031b3d8[], D_80316c4c[];
extern void fn_8020da30(void *);
extern void fn_8020e424(void *);
extern void fn_8003ba70(void *, int);
extern void fn_8020d9e8(void *, int);
extern void fn_80097ac0(void *, int);
extern void fn_80268d78(void *);
O *fn_80095750(O *o, short d) {
    if (o != 0) {
        o->x50 = D_8031b3d8;
        o->x2c = D_8031b3d8 + 8;
        o->x30 = D_8031b3d8 + 0x14;
        o->x34 = D_8031b3d8 + 0x20;
        o->x38 = D_8031b3d8 + 0x2c;
        o->x3c = D_8031b3d8 + 0x38;
        fn_8020da30(o->x60);
        fn_8020da30(o->x278);
        fn_8020e424(o->x54);
        fn_8020da30(o->x490);
        fn_8003ba70(o->x0, 1);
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
        if (d > 0) fn_80268d78(o);
    }
    return o;
}
