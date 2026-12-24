/* InstancedGeometry_ctor @ 80063f38  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x80063f0c, in InstancedGeometryArray_Alloc. */
#include "match/ctx.h"

#include "include/identity_8034c0fc.h"

struct InstancedGeometry { u8 r, g, b, a; u8 x4; Matrix44 matrix; InstancedGeometry(); };
InstancedGeometry::InstancedGeometry() : matrix(identity_matrix()) {
    x4 = 0;
    r = 0xff;
    g = 0xff;
    b = 0xff;
    a = 0xff;
}
