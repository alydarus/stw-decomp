/* 800f6a30 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800f6a30 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x14]; } It;
typedef struct { void *x0; int x4; int x8; int xc; int x10; } O;
extern void *Alloc__10StringListFUi(O *, int);
extern It *fn_800f6c40(It *, void *);
extern It *fn_800f6c14(It *, It *);
extern void *fn_800f6c0c(It *);
extern void alloc__13Pool_800f6d48Fi(O *, void *);
extern void __pp__14StringIteratorFv(It *);
extern It *fn_800f6b2c(It *, void *);
extern u8 fn_800f6adc(It *, It *);
O *fn_800f6a30(O *o, void *x) {
    It it2;
    It it1;
    It tmp;
    o->x4 = 0;
    o->x8 = 0;
    o->xc = 8;
    o->x10 = 0;
    o->x0 = Alloc__10StringListFUi(o, o->xc);
    fn_800f6c40(&it1, x);
    fn_800f6c14(&it2, &it1);
    while (fn_800f6b2c(&tmp, x), fn_800f6adc(&it2, &tmp)) {
        alloc__13Pool_800f6d48Fi(o, fn_800f6c0c(&it2));
        __pp__14StringIteratorFv(&it2);
    }
    return o;
}
