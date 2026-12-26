/* Ent_ACQUIRE_WEAPON_dtor @ 80177984  EXACT GC/2.7 -O4,s (dtor-fam) - worker B */
/* Class table 8032c4f0: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_ACQUIRE_WEAPON : EntityInterface {
    virtual ~Ent_ACQUIRE_WEAPON();
    virtual void vm3();                               /* +c 801779f8 */
    virtual void Trigger(EntityInterface *);          /* +18 80177a04 */
    virtual u8 *Load(u8 *);                           /* +8c 80177ac4 */
    virtual u8 *Save(u8 *, int *);                    /* +90 80177b90 */
};
Ent_ACQUIRE_WEAPON::~Ent_ACQUIRE_WEAPON() {}
