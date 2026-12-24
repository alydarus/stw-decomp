/* 801cef68 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Speech_say_line5_if_near */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x14]; float x, y, z; } O;
extern unsigned sda_m68a8;
extern O *sda_m7708;
extern float sda_m8000, sda2_m4d10;
extern unsigned __cvt_fp2unsigned(float);
extern u8 fn_8015b128(int);
extern u8 fn_8015b440(int);
extern void fn_8015e46c(O *, int, int);
void Speech_say_line5_if_near(O *o) {
    if (sda_m68a8 == 0) {
        O *p = sda_m7708;
        float dx;
        float dy;
        float dz;
        float d;
        dy = o->y - p->y;
        dz = o->z - p->z;
        dx = o->x - p->x;
        d = dx * dx + dy * dy + dz * dz;
        if (d <= sda2_m4d10) {
            sda_m68a8 = __cvt_fp2unsigned(sda_m8000);
            if (!fn_8015b128(3) && !fn_8015b440(3)) fn_8015e46c(o, 5, -1);
        }
    }
}
