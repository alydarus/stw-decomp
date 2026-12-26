/* Ent_PF_LINKER_dtor @ 80177688  EXACT GC/2.7 -O4,s (dtor-fam) - worker B */
/* Class table 8032c730: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_PF_LINKER : EntityInterface {
    virtual ~Ent_PF_LINKER();
    virtual void Trigger(EntityInterface *);          /* +18 801776f0 */
    virtual void pf_on(int);                          /* +38 80177734 */
    virtual void pf_off(int);                         /* +3c 80177758 */
    virtual void pf_ab(int);                          /* +40 8017777c */
    virtual void pf_ba(int);                          /* +44 801777a0 */
};
Ent_PF_LINKER::~Ent_PF_LINKER() {}
