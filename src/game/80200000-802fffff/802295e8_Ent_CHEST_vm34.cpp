/* vm34 @ 802295e8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x88 of the class table 8033a7a4. */
#include "match/ctx.h"
/* The compiler adds the table entries of the second base classes, which move `this` back to the whole object:
   8022a008: this - 0x3c, on to 80229570
   8022a000: this - 0x3c, on to 8022a050
   80229ff8: this - 0x3c, on to 8022a04c
   80229ff0: this - 0x3c, on to 8022a048
   8022a010: this - 0x40, on to 80229214 */

struct Entity_part { virtual void vm34(); char p4[0x3c - 4]; };    /* table 8033a7a4 */
struct Part_8033a908 {
    virtual void OnActionImpact() = 0;
    virtual f32 GetActionReach() = 0;
    virtual void OnActionAborted() = 0;
    virtual void OnActionStarted() = 0;
};
struct Part_8033a920 { virtual void OnAnimationFinished() = 0; };
struct Ent_CHEST : Entity_part, Part_8033a908, Part_8033a920 {
    virtual void vm34();
    virtual void OnActionImpact();
    virtual f32 GetActionReach();
    virtual void OnActionAborted();
    virtual void OnActionStarted();
    virtual void OnAnimationFinished();
};
void Ent_CHEST::vm34() {}
