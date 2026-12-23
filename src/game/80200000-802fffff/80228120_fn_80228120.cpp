/* fn_80228120 @ 80228120  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x1c of the class table 8033a2f8 (Ent_ANIMATION). */
#include "match/ctx.h"
/* The compiler adds the table entries of the second base class, which move `this` back to the whole object:
   80228440: this - 0x14, on to 80227cfc */

struct Entity_part { virtual void fn_80228120(); char p4[0x14 - 4]; };    /* table 8033a2f8 */
struct Part_8033a418 { virtual void fn_80227cfc() = 0; };
struct Ent_ANIMATION : Entity_part, Part_8033a418 {
    virtual void fn_80228120();
    virtual void fn_80227cfc();
};
void Ent_ANIMATION::fn_80228120() {}
