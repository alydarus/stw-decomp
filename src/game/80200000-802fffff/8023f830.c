/* 8023f830 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct F8 { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } F8;
typedef struct O { char p[0x3c]; void *x3c; char p40[0x11c - 0x40]; int x11c; char p120[8]; u32 x128; u8 x12c; char p12d[2]; F8 f12f; } O;
extern char sda_m6630;
extern int Rng_int(void *, int);
extern void fn_8023f990(O *);
extern void GrabModule_RunState(O *);
extern void fn_8023f9cc(O *);
extern void WaitForChargeEnd__15MinotaurSpecialFv(O *);
extern void FUN_80240d68(O *);
extern void fn_80240c34(O *);
extern void fn_80241658(O *);
void fn_8023f830(O *o) {
    u8 again;
    if (o->x3c == 0) return;
    if (o->x11c == 0 || o->x11c > 4) {
    do {
        again = 0;
        switch (o->x128) {
        case 1:
            fn_8023f990(o);
            GrabModule_RunState(o);
            break;
        case 2:
            fn_8023f9cc(o);
            WaitForChargeEnd__15MinotaurSpecialFv(o);
            break;
        case 3:
            WaitForChargeEnd__15MinotaurSpecialFv(o);
            break;
        case 4:
            WaitForChargeEnd__15MinotaurSpecialFv(o);
            break;
        case 0:
        case 5:
            o->f12f.d = 0;
            if (o->x12c > 2 && Rng_int(&sda_m6630, 100) < 0x19) o->x128 = 1;
            else o->x128 = 6;
            again = 1;
            break;
        case 6:
            FUN_80240d68(o);
            if ((int)o->x128 == 6) GrabModule_RunState(o);
            break;
        case 7:
            fn_80240c34(o);
            fn_80241658(o);
            break;
        case 8:
            fn_80241658(o);
            break;
        case 9:
            fn_80241658(o);
            break;
        case 10:
            GrabModule_RunState(o);
            break;
        }
    } while (again);
    } else {
        GrabModule_RunState(o);
    }
}
