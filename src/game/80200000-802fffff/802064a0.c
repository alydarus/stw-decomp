/* 802064a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802064a0 */
#include "match/ctx.h"
typedef unsigned char u8;
extern float sda2_m42c0;
extern void *sda13_m7708;
extern void Reset__15Entity_8032C0F4FP9CharacterUc(void *, void *, int);
extern void fn_80206594(void *);
typedef struct { char p[0xc4]; int xc4; void *xc8; char q[0x22c - 0xcc]; float x22c; char r[0x233 - 0x230]; u8 b0 : 5, b5 : 1, b6 : 2; } T;
typedef struct { char p[0x20]; T *x20; char q[0x54 - 0x24]; u8 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 1, f7 : 1; } O;
void fn_802064a0(O *o) {
    if (o->f2 && !o->f0 && o->x20->x22c > sda2_m42c0) {
        if ((void *)o->x20 != sda13_m7708 && !o->f4) {
            o->f0 = 1;
            Reset__15Entity_8032C0F4FP9CharacterUc(o->x20->xc8, o->x20, 0);
            switch (o->x20->xc4) {
            case 0x39: case 0xf: o->f7 = 0; break;
            default: o->f7 = 1;
            }
        }
    } else {
        if (o->f0 && !o->f7 && !o->x20->b5) fn_80206594(o);
    }
}
