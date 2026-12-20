/* 801d2944 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d2944 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x24]; int x24; char p28[0x44]; u8 b6c; } O;
extern char D_80301e98[];
extern u8 fn_8015b128(int);
extern u8 fn_8015b440(int);
extern void fn_801d2fc4(O *);
extern void fn_8007bad8(const char *, ...);
void fn_801d2944(O *o) {
    if (fn_8015b128(3)) return;
    if (fn_8015b440(3)) return;
    if (o->x24 == 1) {
        o->x24 = 0;
    } else if (o->x24 == 3) {
        if (o->b6c == 0) {
            fn_801d2fc4(o);
        } else {
            o->b6c = 0;
        }
    } else if (o->x24 == 4) {
        fn_8007bad8(D_80301e98 + 0x226);
        o->x24 = 0;
    }
}
