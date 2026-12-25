/* OnMasterEnable @ 80228120  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x1c of the class table 8033a2f8 (Ent_ANIMATION). */
#include "match/ctx.h"
#include "include/shared/entity_chain.h"
/* The compiler adds the table entries of the second base class, which move `this` back to the whole object:
   80228440: this - 0x14, on to 80227cfc */

struct Part_8033a418 { virtual void OnAnimationFinished() = 0; };
struct Ent_ANIMATION : EntityInterface, Part_8033a418 {
    virtual void OnMasterEnable();
    virtual void OnAnimationFinished();
    /* the other functions of the class table 8033a2f8 */
    virtual void Trigger(EntityInterface *);    /* +18 8022803c */
    virtual void OnMasterDisable();             /* +20 80228124 */
    virtual void reset(int);                    /* +30 80228128 */
    virtual void minus(int);                    /* +34 8022822c */
    virtual ~Ent_ANIMATION();                   /* +7c 80228298 */
    virtual u8 *Load(u8 *);                     /* +8c 80227d20 */
    virtual u8 *Save(u8 *, int *);              /* +90 80227fb0 */
};
void Ent_ANIMATION::OnMasterEnable() {}
