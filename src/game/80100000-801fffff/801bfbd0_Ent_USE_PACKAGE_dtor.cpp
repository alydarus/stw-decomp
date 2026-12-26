/* Ent_USE_PACKAGE_dtor @ 801bfbd0  EXACT GC/2.7 -O4,s (dtor-fam) - worker B */
/* Class table 8032fb58: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_USE_PACKAGE : EntityInterface {
    virtual ~Ent_USE_PACKAGE();
    virtual void Start();                             /* +10 801bfdfc */
    virtual void Stop();                              /* +14 801bfe00 */
    virtual void Trigger(EntityInterface *);          /* +18 801bfe04 */
    virtual void OnMasterEnable();                    /* +1c 801bfe0c */
    virtual void OnMasterDisable();                   /* +20 801bfe10 */
    virtual void ResetState();                        /* +94 801bf344 */
    virtual void Think();                             /* +120 801bfe08 */
};
Ent_USE_PACKAGE::~Ent_USE_PACKAGE() {}
