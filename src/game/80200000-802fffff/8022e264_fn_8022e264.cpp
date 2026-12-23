/* fn_8022e264 @ 8022e264  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x10 of the class table 8033b798 (Ent_IGNITE_AREA). */
#include "match/ctx.h"
/* The compiler adds the table entries of the second base class, which move `this` back to the whole object:
   8022e4e0: this - 0x14, on to 8022e1b8 */

struct Entity_part { virtual void fn_8022e264(); char p4[0x14 - 4]; };    /* table 8033b798 */
struct Part_8033b8b8 { virtual void fn_8022e1b8() = 0; };
struct Ent_IGNITE_AREA : Entity_part, Part_8033b8b8 {
    char p18[0x34 - 0x18];
    u8 x34;
    virtual void fn_8022e264();
    virtual void fn_8022e1b8();
};
void Ent_IGNITE_AREA::fn_8022e264() { x34 = 0; }
