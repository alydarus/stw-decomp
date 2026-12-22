/* 800e2610 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800e2610 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Flags { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Highlight { f32 x0[5]; Flags flags; int kind; };
struct World { char p0[0x28]; int x28; };
extern "C" World D_8035a138;
extern int sda_m7e64;
extern "C" void fn_800e271c(Highlight *);
extern "C" void fn_800e29b8(Highlight *);
extern "C" void FUN_800e2bec(Highlight *);
extern "C" f32 fn_800e2da4(Highlight *);
/* returns the light set to draw with */
extern "C" int fn_800e2610(Highlight *h, f32 *alpha) {
    if (h->flags.b0) {
        switch (h->kind) {
        case 0:
            fn_800e271c(h);
            break;
        case 1:
        case 4:
            fn_800e29b8(h);
            break;
        case 2:
        case 3:
            FUN_800e2bec(h);
            break;
        case 5:
            *alpha *= fn_800e2da4(h);
            break;
        }
        return sda_m7e64;
    }
    return D_8035a138.x28;
}
