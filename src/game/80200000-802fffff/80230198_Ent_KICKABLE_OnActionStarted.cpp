/* OnActionStarted @ 80230198  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x15c of the class table 8033ba5c (Ent_KICKABLE); called from 802307c4. */
#include "match/ctx.h"
/* The compiler adds the table entries of the second base classes, which move `this` back to the whole object:
   802307d8: this - 0x20, on to 8023019c
   802307d0: this - 0x20, on to 8023028c
   802307c8: this - 0x20, on to 802307e8
   802307c0: this - 0x20, on to 80230198
   802307e0: this - 0x24, on to 80230158 */

struct Entity_part { virtual void v08(); char p4[0x20 - 4]; };    /* table 8033ba5c */
struct Part_8033bb88 {
    virtual void OnActionImpact() = 0;
    virtual f32 GetActionReach() = 0;
    virtual void OnActionAborted() = 0;
    virtual void OnActionStarted() = 0;
};
struct Part_8033bba0 { virtual void OnAnimationFinished() = 0; };
struct Ent_KICKABLE : Entity_part, Part_8033bb88, Part_8033bba0 {
    virtual void OnActionStarted();
    virtual void OnActionImpact();
    virtual f32 GetActionReach();
    virtual void OnActionAborted();
    virtual void OnAnimationFinished();
};
void Ent_KICKABLE::OnActionStarted() {}
