/* Ent_MASTER_dtor @ 80176788  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Class table 8032cdfc: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct EntityIdSpan;
extern "C" void EntityIdSpan_Clear(EntityIdSpan *);
struct EntityIdSpan {
    int *ids;
    int count;
    ~EntityIdSpan() { EntityIdSpan_Clear(this); }
};
struct Ent_MASTER : EntityInterface {
    virtual ~Ent_MASTER();
    int x14;
    s8 x18;
    EntityIdSpan members;
    virtual void OnMasterEnable();                    /* +1c 80176858 */
    virtual void OnMasterDisable();                   /* +20 801768e4 */
    virtual void OnEnable(int);                       /* +24 80176970 */
    virtual void OnDisable(int);                      /* +28 801769b8 */
};
Ent_MASTER::~Ent_MASTER() {}
