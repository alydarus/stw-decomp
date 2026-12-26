/* EyeControl_Update @ 8016697c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Class table 0x80325220: the compiler writes it with the first function of the class. */
#include "match/ctx.h"
#include "include/shared/eye_control.h"

struct Vec4 { f32 x, y, z, w; };

void EyeControl::Update(const FocusPoint &, Vec4 *out) {
    *out = *(Vec4 *)&x10;    /* +10 .. +1c, the last word stands in the derived classes */
}
