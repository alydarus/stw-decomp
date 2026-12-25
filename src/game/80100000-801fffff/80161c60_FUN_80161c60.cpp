/* 80161c60 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__9EmitterAcFv */
//CPP
#include "match/ctx.h"

typedef float f32;
struct Vec4 {
    f32 x, y, z, w;
    Vec4() {}
};
struct V2 {
    f32 x, y;
    V2() {}
};
struct EmitterAc {    /* 81 of them in the object at 0x803a92b8 */
    char p0[0x20];
    Vec4 x20[5];
    V2 x70[5];
    char p98[0x14];
    EmitterAc();
};
EmitterAc::EmitterAc() {
    for (int i = 0; i < 5; i++) {
        x20[i].x = x20[i].y = x20[i].z = 0.0f;
        x70[i].y = x70[i].x = 0.0f;
    }
}
