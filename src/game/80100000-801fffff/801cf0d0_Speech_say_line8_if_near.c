/* 801cf0d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Speech_say_line8_if_near */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x14]; float x, y, z; char p20[0x212]; u8 b232; } E;
extern void *sda_m68a8;
extern E *sda_m7708;
extern unsigned D_8038ca98[];
extern float sda_m8000;
extern float sda2_m4d10;
extern void *__cvt_fp2unsigned(float);
extern u8 fn_8015b128(int);
extern u8 fn_8015b440(int);
extern void fn_8015e46c(E *, int, int);
void Speech_say_line8_if_near(E *o) {
    E *p;
    float dy, dx, dz;
    if (sda_m68a8 != 0) return;
    p = sda_m7708;
    dz = o->z - p->z;
    dx = o->y - p->y;
    dy = o->x - p->x;
    if (!(dy * dy + dx * dx + dz * dz <= sda2_m4d10)) return;
    if ((1 << p->b232) & D_8038ca98[(u8)o->b232]) return;
    sda_m68a8 = __cvt_fp2unsigned(sda_m8000);
    if (fn_8015b128(3)) return;
    if (fn_8015b440(3)) return;
    fn_8015e46c(o, 8, -1);
}
