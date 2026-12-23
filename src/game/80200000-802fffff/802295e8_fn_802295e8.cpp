/* fn_802295e8 @ 802295e8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x88 of the class table 8033a7a4. */
#include "match/ctx.h"
/* The compiler adds the table entries of the second base classes, which move `this` back to the whole object:
   8022a008: this - 0x3c, on to 80229570
   8022a000: this - 0x3c, on to 8022a050
   80229ff8: this - 0x3c, on to 8022a04c
   80229ff0: this - 0x3c, on to 8022a048
   8022a010: this - 0x40, on to 80229214 */

struct Entity_part { virtual void fn_802295e8(); char p4[0x3c - 4]; };    /* table 8033a7a4 */
struct Part_8033a908 {
    virtual void fn_80229570() = 0;
    virtual f32 fn_8022a050() = 0;
    virtual void fn_8022a04c() = 0;
    virtual void fn_8022a048() = 0;
};
struct Part_8033a920 { virtual void fn_80229214() = 0; };
struct Ent_CHEST : Entity_part, Part_8033a908, Part_8033a920 {
    virtual void fn_802295e8();
    virtual void fn_80229570();
    virtual f32 fn_8022a050();
    virtual void fn_8022a04c();
    virtual void fn_8022a048();
    virtual void fn_80229214();
};
void Ent_CHEST::fn_802295e8() {}
