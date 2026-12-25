/* ModelTint_ctor @ 800da704  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x800d95b8, in RigidBody_Init. */
#include "match/ctx.h"

#include "include/identity_8034c0fc.h"

struct ModelTint { u8 r, g, b, a; u8 x4; Matrix44 matrix; ModelTint(); };
ModelTint::ModelTint() : matrix(identity_matrix()) {
    x4 = 0;
    r = 0xff;
    g = 0xff;
    b = 0xff;
    a = 0xff;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "match/as_projectile.h"
SAME_LAYOUT(ModelTint, AT(ModelTint, r, Shared_ModelTint, r) && AT(ModelTint, g, Shared_ModelTint, g) && AT(ModelTint, b, Shared_ModelTint, b) &&
    AT(ModelTint, a, Shared_ModelTint, a) && AT(ModelTint, x4, Shared_ModelTint, x4) && AT(ModelTint, matrix, Shared_ModelTint, matrix));
SAME_SIZE(ModelTint, Shared_ModelTint);
