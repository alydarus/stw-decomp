/* 800dd758 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__4PathFv */
//CPP
#include "match/ctx.h"

typedef float f32;
struct V4 { f32 x, y, z, w; };
struct TorchHandle { int x0; TorchHandle(); ~TorchHandle(); };    /* constructor 800dd80c, destructor 800dd7d0, both empty */
struct Handles { TorchHandle item[1]; };
struct Path {
    char p0[0x1c];
    Handles x1c;
    V4 x20, x30, x40;
    Path();
};
Path::Path() {
    x20.x = 0.0f; x20.y = 0.0f; x20.z = 0.0f;
    x30.x = 0.0f; x30.y = 0.0f; x30.z = 0.0f;
    x40.z = 0.0f; x40.y = 0.0f; x40.x = 1.0f;
}
