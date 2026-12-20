/* 800d1f80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800d1f80 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x14]; u8 b14; char q[3]; int x18; } O;
extern char D_80361bf8[];
extern unsigned sda_m7118;
extern float sda2_m68d0;
extern float fn_80076944(void *, int, float, int);
extern void fn_802c3318(float);
void fn_800d1f80(O *o) {
    if (o->b14 != 0) {
        float r = fn_80076944(D_80361bf8, o->x18, sda2_m68d0, 0);
        float c = (float)(sda_m7118 * 2);
        fn_802c3318(c + r);
    } else {
        fn_802c3318(fn_80076944(D_80361bf8, o->x18, sda2_m68d0, 0));
    }
}
