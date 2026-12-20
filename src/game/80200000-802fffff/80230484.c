/* 80230484 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80230484 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x60]; void *x60; void *x64; void *x68; void *x6c; char p70[0xb8 - 0x70]; int xb8; } O;
extern int sda_m70d8;
extern u8 fn_800665b0(O *);
extern void fn_800dc870(void *, void *, void *);
extern void fn_800dc820(void *, void *, void *);
void fn_80230484(O *o, int a) {
    o->xb8 = a;
    if (fn_800665b0(o)) {
        if (o->xb8 == 0) {
            fn_800dc870(&sda_m70d8, o->x60, o->x64);
            fn_800dc820(&sda_m70d8, o->x68, o->x6c);
        } else {
            fn_800dc820(&sda_m70d8, o->x60, o->x64);
            fn_800dc870(&sda_m70d8, o->x68, o->x6c);
        }
    } else {
        fn_800dc820(&sda_m70d8, o->x68, o->x6c);
        fn_800dc820(&sda_m70d8, o->x60, o->x64);
    }
}
