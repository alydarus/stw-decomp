/* fn_800da704 @ 800da704  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x800d95b8, in RigidBody_Init. */
#include "match/ctx.h"

#include "include/identity_8034c0fc.h"

struct Tint_800da704 { u8 r, g, b, a; u8 x4; Matrix44 matrix; Tint_800da704(); };
Tint_800da704::Tint_800da704() : matrix(identity_matrix()) {
    x4 = 0;
    r = 0xff;
    g = 0xff;
    b = 0xff;
    a = 0xff;
}
