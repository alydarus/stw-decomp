/* RadarSlot_ctor @ 800d874c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x800c65cc, in __ct__9SlotTableFv. It holds an StaticModelInstance (constructor 80064100) at +0x14. */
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
    StaticModelInstance() {}
};
struct RadarSlot {
    char p0[0x14];
    StaticModelInstance entry;
    RadarSlot();
};
RadarSlot::RadarSlot() {}
