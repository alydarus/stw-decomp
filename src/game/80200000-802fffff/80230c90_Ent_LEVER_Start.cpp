/* Start @ 80230c90  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x10 of the class table 8033bbdc (Ent_LEVER). */
#include "match/ctx.h"
#include "include/shared/entity_chain.h"
/* The compiler adds the table entries of the second base classes, which move `this` back to the whole object:
   80231610: this - 0x20, on to 80230fcc
   80231608: this - 0x20, on to 80231628
   80231600: this - 0x20, on to 80231188
   802315f8: this - 0x20, on to 80230ec8
   80231618: this - 0x24, on to 80231204 */

struct Order { char p0[0x20]; EntityInterface *owner; };
struct Part_8033bd08 {
    virtual void OnActionImpact() = 0;
    virtual f32 GetActionReach() = 0;
    virtual void OnActionAborted() = 0;
    virtual void OnActionStarted() = 0;
};
struct Part_8033bd20 { virtual void OnAnimationFinished() = 0; };
/* fields as in 80231204 */
struct Ent_LEVER : UpdateListEntity, Part_8033bd08, Part_8033bd20 {
    Order *order;
    EntityInterface *user;
    char p30[0x68 - 0x30];
    u8 x68;
    char p69[0x7d - 0x69];
    u8 busy;
    int uses;
    char p84[4];
    u8 locked;
    virtual void Start();
    virtual void OnAnimationFinished();
    virtual void OnActionImpact();
    virtual f32 GetActionReach();
    virtual void OnActionStarted();
    virtual void OnActionAborted();
    /* the other functions of the class table 8033bbdc */
    virtual void Trigger(EntityInterface *);    /* +18 80230cb8 */
    virtual void minus(int);                    /* +34 80230ddc */
    virtual ~Ent_LEVER();                       /* +7c 80230890 */
    virtual void vm34();                        /* +88 80230cb4 */
    virtual u8 *Load(u8 *);                     /* +8c 80231380 */
    virtual u8 *Save(u8 *, int *);              /* +90 80231490 */
    virtual V *GetPosition();                   /* +98 80231620 */
    virtual u8 CanUse(void *);                  /* +108 80231288 */
    virtual void Think();                       /* +120 80231124 */
};
void Ent_LEVER::Start() {
    user = 0;
    order->owner = 0;
    uses = 0;
    busy = 0;
    locked = x68;
}
