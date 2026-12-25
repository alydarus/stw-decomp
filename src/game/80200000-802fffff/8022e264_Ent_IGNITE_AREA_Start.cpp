/* Start @ 8022e264  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x10 of the class table 8033b798 (Ent_IGNITE_AREA). */
#include "match/ctx.h"
#include "include/shared/entity_chain.h"
/* The compiler adds the table entries of the second base class, which move `this` back to the whole object:
   8022e4e0: this - 0x14, on to 8022e1b8 */

struct Part_8033b8b8 { virtual void OnActionImpact() = 0; };
struct Ent_IGNITE_AREA : EntityInterface, Part_8033b8b8 {
    char p18[0x34 - 0x18];
    u8 x34;
    virtual void Start();
    virtual void OnActionImpact();
    /* the other functions of the class table 8033b798 */
    virtual void Stop();                        /* +14 8022e270 */
    virtual void Trigger(EntityInterface *);    /* +18 8022e2c0 */
    virtual ~Ent_IGNITE_AREA();                 /* +7c 8022e058 */
    virtual u8 *Load(u8 *);                     /* +8c 8022e33c */
    virtual u8 *Save(u8 *, int *);              /* +90 8022e38c */
    virtual u8 CanUse(void *);                  /* +108 8022e1f0 */
};
void Ent_IGNITE_AREA::Start() { x34 = 0; }
