/* 8015a470 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
#include "match/ctx.h"
typedef struct O { char p[0xc4]; int xc4; } O;
extern char D_803af484[];
extern int fn_8015b00c(O *);
extern void fn_80204340(void *, int, O *);
void fn(O *o) {
    if (o->xc4 != 0) return;
    switch (fn_8015b00c(o)) {
    case 1:
        fn_80204340(D_803af484, 0x20, o);
        fn_80204340(D_803af484, 0x21, o);
        fn_80204340(D_803af484, 0x22, o);
        break;
    case 2:
        fn_80204340(D_803af484, 0x28, o);
        fn_80204340(D_803af484, 0x29, o);
        fn_80204340(D_803af484, 0x2a, o);
        break;
    case 5:
        fn_80204340(D_803af484, 0x30, o);
        fn_80204340(D_803af484, 0x31, o);
        fn_80204340(D_803af484, 0x32, o);
        break;
    case 6:
        fn_80204340(D_803af484, 0x38, o);
        fn_80204340(D_803af484, 0x39, o);
        fn_80204340(D_803af484, 0x3a, o);
        break;
    }
}
