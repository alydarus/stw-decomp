/* 800816d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800816d8 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
typedef struct { u8 r, g, b, a; } C;
typedef struct { char p[0x40]; int x40; char q[0x88 - 0x44]; float x88; float x8c; float x90; u8 c94, c95, c96, c97; void *x98; } O;
extern C sda2_m2144;
extern float sda_m7ed0;
extern float fn_8001bf60(float *, float *);
extern void fn_802bac38(void *, C, float, float, float, float);
void fn_800816d8(O *o, u8 flag) {
    C col;
    f32 f;
    f32 r;
    *(u32 *)&col = *(const u32 *)&sda2_m2144;
    col.r = o->c94;
    col.g = o->c95;
    col.b = o->c96;
    col.a = o->c97;
    f = 45.254833f + (f32)o->x40;
    r = fn_8001bf60(&o->x8c, &f) - 45.254833f;
    if (flag) {
        fn_802bac38(o->x98, col, 0.0f, r * sda_m7ed0, o->x88, o->x8c);
    } else {
        fn_802bac38(o->x98, col, 0.0f, r, o->x88, o->x8c);
    }
}
