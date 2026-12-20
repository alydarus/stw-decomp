/* 80139e10 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80139e10 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x24c]; char x24c[0xd4]; float f320; } E;
typedef struct { char p[0x2c]; E *e; char p30[0xc]; void *x3c; char p40[0x4c]; float f8c; float f90; struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } f94; struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } f95; } O;
extern int sda_m6630;
extern float sda2_m603c, sda2_m5fdc;
extern u8 fn_80139ef0(O *, int, float);
extern void fn_8001f000(void *, u8, void *, int, u8);
extern float fn_80206100(void *);
void fn_80139e10(O *o, u8 mode, int c0) {
    u8 c = c0;
    if (o->f94.b && o->e->f320 < sda2_m603c && (mode == 1 || mode == 2)) {
        if (!fn_80139ef0(o, mode == 1, sda2_m5fdc)) {
            fn_8001f000(o->e->x24c, mode, o->x3c, o->f95.b, c);
        }
    } else {
        fn_8001f000(o->e->x24c, mode, o->x3c, o->f95.b, c);
    }
    o->f8c = o->f90 * fn_80206100(&sda_m6630);
}
