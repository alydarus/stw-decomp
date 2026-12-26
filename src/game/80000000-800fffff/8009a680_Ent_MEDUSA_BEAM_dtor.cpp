/* 8009a680 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__15Ent_MEDUSA_BEAMFv */
/* Class table 8031b984: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_MEDUSA_BEAM : EntityInterface {
    virtual ~Ent_MEDUSA_BEAM();
    virtual void Start();                             /* +10 8009a6e8 */
    virtual void Stop();                              /* +14 8009a6ec */
    virtual void Trigger(EntityInterface *);          /* +18 80098dc8 */
    virtual void OnMasterEnable();                    /* +1c 8009a6f4 */
    virtual void OnMasterDisable();                   /* +20 8009a6f8 */
    virtual void Think();                             /* +120 8009a6f0 */
};
Ent_MEDUSA_BEAM::~Ent_MEDUSA_BEAM() {}
