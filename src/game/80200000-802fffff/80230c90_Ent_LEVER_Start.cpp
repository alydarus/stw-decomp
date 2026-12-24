/* Start @ 80230c90  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x10 of the class table 8033bbdc (Ent_LEVER). */
#include "match/ctx.h"
/* The compiler adds the table entries of the second base classes, which move `this` back to the whole object:
   80231610: this - 0x20, on to 80230fcc
   80231608: this - 0x20, on to 80231628
   80231600: this - 0x20, on to 80231188
   802315f8: this - 0x20, on to 80230ec8
   80231618: this - 0x24, on to 80231204 */

struct Entity;
struct Order { char p0[0x20]; Entity *owner; };
struct Entity_part { virtual void Start(); char p4[0x20 - 4]; };    /* table 8033bbdc */
struct Part_8033bd08 {
    virtual void OnActionImpact() = 0;
    virtual f32 GetActionReach() = 0;
    virtual void OnActionAborted() = 0;
    virtual void OnActionStarted() = 0;
};
struct Part_8033bd20 { virtual void OnAnimationFinished() = 0; };
/* fields as in 80231204 */
struct Ent_LEVER : Entity_part, Part_8033bd08, Part_8033bd20 {
    Order *order;
    Entity *user;
    char p30[0x68 - 0x30];
    u8 x68;
    char p69[0x7d - 0x69];
    u8 busy;
    int uses;
    char p84[4];
    u8 locked;
    virtual void Start();
    virtual void OnActionImpact();
    virtual f32 GetActionReach();
    virtual void OnActionAborted();
    virtual void OnActionStarted();
    virtual void OnAnimationFinished();
};
void Ent_LEVER::Start() {
    user = 0;
    order->owner = 0;
    uses = 0;
    busy = 0;
    locked = x68;
}
