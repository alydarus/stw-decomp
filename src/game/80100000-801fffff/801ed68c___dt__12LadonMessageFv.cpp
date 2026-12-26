/* __dt__12LadonMessageFv @ 801ed68c  EXACT GC/2.7 -O4,s (dtor-fam) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Xbox ET_LADON_MESSAGE (178). GC 80067ad0 case 178 -> 802706c0 builds the message
   with table 80331b3c (Trigger 801e92e0, destructor 801ed68c). 801e8f80 switches on
   the type at +0x14 and uses +0x18 as its argument.
   EntityInterface layout as in 801e8314. */
/* Class table 80331b3c: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct LadonMessage : EntityInterface {
    virtual ~LadonMessage();
    virtual void Start();                             /* +10 801ed6f8 */
    virtual void Stop();                              /* +14 801ed6fc */
    virtual void Trigger(EntityInterface *);          /* +18 801e92e0 */
    virtual void OnMasterEnable();                    /* +1c 801ed704 */
    virtual void OnMasterDisable();                   /* +20 801ed708 */
    virtual void ResetState();                        /* +94 801ed6f4 */
    virtual void v120();                              /* +120 801ed700 */
};
LadonMessage::~LadonMessage() {}
