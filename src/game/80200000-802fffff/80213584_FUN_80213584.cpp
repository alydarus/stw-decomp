/* 80213584 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__15Effect_80213584Fv */
//CPP
#include "match/ctx.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef float f32;
struct Vec4 {
    f32 x, y, z, w;
    Vec4();       /* 0x8005aec0, empty */
};
/* vtable 0x803398bc, constructor 0x802135e8, destructor 0x80213518 */
struct Model_803398BC {
    char p0[0x5c];
    Model_803398BC();
    ~Model_803398BC();
};
struct Effect_80213584 {
    Vec4 position[10];
    char pa0[0xd8 - 0xa0];
    Model_803398BC model[160];
    Effect_80213584();
};
Effect_80213584::Effect_80213584() {}
