/* fn_800d874c @ 800d874c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x800c65cc, in __ct__9SlotTableFv. It holds an Entry_800640a4 (constructor 80064100) at +0x14. */
#include "match/ctx.h"

#include "include/identity_8034c0fc.h"

struct Tint { u8 r, g, b, a; u8 x4; Matrix44 matrix; Tint(); };
inline Tint::Tint() : matrix(identity_matrix()) { x4 = 0; r = 0xff; g = 0xff; b = 0xff; a = 0xff; }
/* class table 0x80316cc4 */
struct Item_800641cc {
    int x0, x4;
    virtual ~Item_800641cc();
    Item_800641cc() { x0 = 0; }
};
/* class table 0x80316cd0 */
struct Entry_800640a4 : Item_800641cc {
    Tint tint;
    virtual ~Entry_800640a4();
    Entry_800640a4() {}
};
struct Object_800d874c {
    char p0[0x14];
    Entry_800640a4 entry;
    Object_800d874c();
};
Object_800d874c::Object_800d874c() {}
