/* 801cf01c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Speech_say_line6_if_near */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
extern unsigned sda_m68a8;
extern Character *sda_m7708;
extern float sda_m8000, sda2_m4d10;
extern unsigned __cvt_fp2unsigned(float);
extern u8 fn_8015b128(int);
extern u8 fn_8015b440(int);
extern void fn_8015e46c(Character *, int, int);
void Speech_say_line6_if_near(Character *o) {
    if (sda_m68a8 == 0) {
        Character *p = sda_m7708;
        float dx;
        float dy;
        float dz;
        float d;
        dy = o->pos.y - p->pos.y;
        dz = o->pos.z - p->pos.z;
        dx = o->pos.x - p->pos.x;
        d = dx * dx + dy * dy + dz * dz;
        if (d <= sda2_m4d10) {
            sda_m68a8 = __cvt_fp2unsigned(sda_m8000);
            if (!fn_8015b128(3) && !fn_8015b440(3)) fn_8015e46c(o, 6, -1);
        }
    }
}
