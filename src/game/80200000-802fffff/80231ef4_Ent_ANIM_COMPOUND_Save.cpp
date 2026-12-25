/* Save @ 80231ef4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x90 of the class table 8033be60. */
#include "match/ctx.h"
#include "include/shared/entity_chain.h"
/* The compiler adds the table entries of the second base class, which move `this` back to the whole object:
   80232a64: this - 0x14, on to 80231f60 */

struct Part_8033bf80 { virtual void OnAnimationFinished() = 0; };
struct Ent_ANIM_COMPOUND : EntityInterface, Part_8033bf80 {
    char p18[0x98 - 0x18];
    u8 state;
    virtual u8 *Save(u8 *buf, int *room);
    virtual void OnAnimationFinished();
    /* the other functions of the class table 8033be60 */
    virtual void Start();                       /* +10 802323b4 */
    virtual void Trigger(EntityInterface *);    /* +18 80232440 */
    virtual void OnMasterEnable();              /* +1c 80232694 */
    virtual void OnMasterDisable();             /* +20 802326b4 */
    virtual void reset(int);                    /* +30 80232710 */
    virtual void minus(int);                    /* +34 8023273c */
    virtual ~Ent_ANIM_COMPOUND();               /* +7c 80232868 */
    virtual u8 *Load(u8 *);                     /* +8c 80231e4c */
};
/* saves one byte of state: *room is the space left in the buffer */
u8 *Ent_ANIM_COMPOUND::Save(u8 *buf, int *room) {
    *room -= 1;
    switch (state) {
    case 0:
        *buf = 0;
        break;
    case 1:
        *buf = 2;
        break;
    case 2:
        *buf = 2;
        break;
    case 3:
        *buf = 0;
        break;
    }
    return buf + 1;
}
