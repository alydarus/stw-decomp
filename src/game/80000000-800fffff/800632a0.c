/* 800632a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800632a0 */
#include "match/ctx.h"
typedef struct {
    int x0; void *x4; char x8[0x10]; char x18[8]; int x20; char p[0x170 - 0x24];
    char x170[8]; char x178[8]; char x180[8]; int x188; char x18c[8]; int x194; void *x198;
    char x19c[8]; char x1a4[8]; char x1ac[8]; char x1b4[8]; int x1bc; char x1c0[8];
} O;
extern char D_80365d8c[];
typedef struct { int a, b; } S8;
extern S8 sda_m75a0, sda_m7598, sda_m7590;
extern void fn_8007fbc8(void *);
extern void fn_80063d40(void *);
extern void fn_80063c84(void *);
extern void fn_80063be0(void *);
extern void fn_80063b1c(void *);
extern void fn_80268d78(void *);
extern void fn_80063e80(void *);
extern void fn_80063de4(void *);
extern void fn_8003c878(void *);
extern void fn_80063a0c(void *);
extern void fn_80063a58(void *);
extern void fn_8006394c(void *);
extern void fn_8005dd68(void *);
void fn_800632a0(O *o) {
    fn_8007fbc8(D_80365d8c + 0xcc);
    fn_80063d40(o->x170);
    fn_80063c84(o->x178);
    fn_80063be0(o->x180);
    fn_80063b1c(o->x18c);
    o->x188 = 0;
    o->x194 = 0;
    if (o->x198) {
        fn_80268d78(o->x198);
        o->x198 = 0;
    }
    fn_80063e80(o->x19c);
    fn_80063de4(o->x1a4);
    fn_8003c878(o->x1ac);
    fn_80063a0c(o->x1c0);
    fn_80063a58(o->x1b4);
    o->x1bc = 0;
    fn_8006394c(o->x18);
    o->x20 = 0;
    o->x0 = 0;
    fn_8003c878(&sda_m75a0);
    fn_80063e80(&sda_m7598);
    fn_80063de4(&sda_m7590);
    if (o->x4) {
        fn_80268d78(o->x4);
        o->x4 = 0;
    }
    fn_8005dd68(o->x8);
}
