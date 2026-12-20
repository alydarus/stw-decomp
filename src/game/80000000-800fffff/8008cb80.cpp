/* 8008cb80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8008cb80 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* Stores a position and the same position raised by the height at 0x78.
   The parameter is const: the copy loads pos->z (0x8008cb8c) before it stores x98.y (0x8008cb90).
   The inline takes a plain pointer: x, y and z are loaded a second time at 0x8008cb9c, 0x8008cba4 and 0x8008cbac. */
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct O { char p0[0x50]; V4 x50; char p60[0x18]; float x78; char p7c[0x1c]; V4 x98; };

/* ORIGINAL READS UNSET VALUE: x50.w = never-set w of the V4 temporary (DOL stfs f4 0x5c(r3) at 8008cbc0, f4 never written) (fix for PC port) */
static inline void setRaised(V4 *d, V4 *s, float h) { *d = V4(s->x, s->y + h, s->z); }

extern "C" void fn_8008cb80(O *o, const V4 *pos) {
    o->x98 = *pos;
    setRaised(&o->x50, (V4 *)pos, o->x78);
}
