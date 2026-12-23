/* 800d1f80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800d1f80 */
/* text as in 800d1b0c; 80076944 measures it. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x14]; u8 b14; char q[3]; int text; } O;
extern char D_80361bf8[];
extern unsigned sda_m7118;
extern float sda2_m68d0;
extern float fn_80076944(void *, int, float, int);
extern void __cvt_fp2unsigned(float);
void fn_800d1f80(O *o) {
    if (o->b14 != 0) {
        float r = fn_80076944(D_80361bf8, o->text, sda2_m68d0, 0);
        float c = (float)(sda_m7118 * 2);
        __cvt_fp2unsigned(c + r);
    } else {
        __cvt_fp2unsigned(fn_80076944(D_80361bf8, o->text, sda2_m68d0, 0));
    }
}
