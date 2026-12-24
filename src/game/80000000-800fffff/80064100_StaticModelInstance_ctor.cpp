/* StaticModelInstance_ctor @ 80064100  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x80063bb0, in model_database_new_80063b68. Constructor of StaticModelInstance (destructor 800640a4). */
#include "match/ctx.h"

#include "include/identity_8034c0fc.h"

struct Tint { u8 r, g, b, a; u8 x4; Matrix44 matrix; Tint(); };
inline Tint::Tint() : matrix(identity_matrix()) { x4 = 0; r = 0xff; g = 0xff; b = 0xff; a = 0xff; }
/* class table 0x80316cc4 */
struct StaticModel {
    int x0, x4;
    virtual ~StaticModel();
    StaticModel() { x0 = 0; }
};
/* class table 0x80316cd0 */
struct StaticModelInstance : StaticModel {
    Tint tint;
    virtual ~StaticModelInstance();
    StaticModelInstance();
};
StaticModelInstance::StaticModelInstance() {}
