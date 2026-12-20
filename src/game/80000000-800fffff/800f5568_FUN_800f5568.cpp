/* 800f5568 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800f5568 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Level { char p0[4]; u8 x4; char p5[7]; virtual void Set(u8); };
struct O { char p0[0x10]; Level *x10; };
extern "C" void fn_800f4614(O *, int, int);
extern "C" void fn_800f5568(O *o, int a, int b) {
    Level *level = o->x10;
    if (level->x4 < 255) level->Set(level->x4 + 1);
    fn_800f4614(o, a, b);
}
