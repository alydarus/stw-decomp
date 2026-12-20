/* 80055858 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80055858 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct O { char p0[8]; float x8; float xc; float x10; float x14; float x18; float x1c; float x20; u8 x24; } O;
extern unsigned int D_804575a0[];
extern float D_80360434[];
extern char *sda_m7504;
extern void *sda_m7708;
extern float sda_m7704;
extern void fn_800c529c(void *, int, float, float);
extern void fn_80055ac8(O *);
extern void fn_80055afc(O *);
extern void fn_800567d0(O *);
extern void fn_80055b08(void *);
void fn_80055858(O *o) {
    float z;
    if (D_804575a0[0]) return;
    z = 0.0f;
    if (o->x8 != z) {
        o->x8 -= D_80360434[1];
        if (o->x8 <= z) o->x8 = z;
        fn_800c529c(sda_m7504 + 0xd0, 1, o->x8, 20.0f);
    }
    if (o->xc != z) {
        o->xc -= D_80360434[1];
        if (o->xc <= z) fn_80055ac8(o);
        fn_800c529c(sda_m7504 + 0xd0, 0, o->xc, 30.0f);
    }
    if (o->x10 != z) {
        o->x10 -= D_80360434[1];
        if (o->x10 <= z) fn_80055afc(o);
        fn_800c529c(sda_m7504 + 0xd0, 2, o->x10, 30.0f);
    }
    if (o->x14 != z) {
        o->x14 -= D_80360434[1];
        if (o->x14 <= z) {
            o->x14 = z;
            fn_800567d0(o);
        }
        fn_800c529c(sda_m7504 + 0xd0, 3, o->x14, 30.0f);
    }
    if (o->x18 != z) {
        o->x18 -= D_80360434[1];
        if (o->x18 <= z) {
            o->x18 = z;
            sda_m7704 = 1.0f;
        }
        fn_800c529c(sda_m7504 + 0xd0, 4, o->x18, 30.0f);
    }
    if (o->x1c != z) {
        o->x1c -= D_80360434[1];
        if (o->x1c <= z) o->x1c = z;
        else fn_80055b08(sda_m7708);
        fn_800c529c(sda_m7504 + 0xd0, 5, o->x1c, 15.0f);
    }
    if (o->x24 && o->x20 >= 0.0f) o->x20 -= D_80360434[1];
}
