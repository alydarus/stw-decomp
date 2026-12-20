/* 800e4f68 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__7EmitterFv */
//CPP
#include "match/ctx.h"

typedef float f32;
struct Vector {
    f32 x, y, z, w;
    void Set(f32 ax, f32 ay, f32 az) { x = ax; y = ay; z = az; }
};
struct Entry_800e501c {
    int x0[19];
    Entry_800e501c();     /* 0x800e501c, empty */
    ~Entry_800e501c();    /* 0x800e4fe0 */
};
struct EntrySet {
    Entry_800e501c entry[304];
    EntrySet() {}
};
/* the object of 800e3b88 and 800e3bf4 */
struct Emitter {
    char p0[0x528];
    EntrySet entries;
    int x5f68;
    Vector x5f6c;
    Vector x5f7c;
    Vector x5f8c;
    Emitter();
};
Emitter::Emitter() {
    x5f6c.Set(0.0f, 0.0f, 0.0f);
    x5f7c.Set(0.0f, 0.0f, 0.0f);
    x5f8c.z = 0.0f;
    x5f8c.y = 0.0f;
    x5f8c.x = 1.0f;
}
