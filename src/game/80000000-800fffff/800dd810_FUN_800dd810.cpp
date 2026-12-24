/* 800dd810 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__4PathFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

typedef float f32;
struct V4 { f32 x, y, z, w; };
struct TorchHandle { int x0; TorchHandle(); ~TorchHandle(); };    /* constructor 800dd80c, destructor 800dd7d0, both empty */
struct Handles { TorchHandle item[1]; };
struct Path {
    char p0[0x1c];
    Handles x1c;
    V4 x20, x30, x40;
    ~Path();
};
Path::~Path() {}
