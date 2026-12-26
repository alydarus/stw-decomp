/* Ent_REMOVER_dtor @ 80177d00  EXACT GC/2.7 -O4,s (dtor-fam) - worker B */
/* Class table 8032cbb0: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_REMOVER : UpdateListEntity {
    virtual ~Ent_REMOVER();
    virtual void Start();                             /* +10 80176c74 */
    virtual void Stop();                              /* +14 80176c94 */
    virtual void Trigger(EntityInterface *);          /* +18 80176c98 */
    virtual void reset(int);                          /* +30 80176d64 */
    virtual void Think();                             /* +120 80176ce8 */
};
Ent_REMOVER::~Ent_REMOVER() {}
