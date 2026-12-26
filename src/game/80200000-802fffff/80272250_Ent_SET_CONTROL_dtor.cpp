/* Ent_SET_CONTROL_dtor @ 80272250  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Class table 8033f3dc: the class declares its destructor first, so the compiler writes the table with this source. */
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
struct Ent_SET_CONTROL : EntityInterface {
    virtual ~Ent_SET_CONTROL();
    int mode;
    EntityIdSpan targets;
    virtual void Start();                             /* +10 80273074 */
    virtual void Stop();                              /* +14 80273078 */
    virtual void Trigger(EntityInterface *);          /* +18 8027307c */
    virtual void OnMasterEnable();                    /* +1c 80273084 */
    virtual void OnMasterDisable();                   /* +20 80273088 */
    virtual void Think();                             /* +120 80273080 */
};
Ent_SET_CONTROL::~Ent_SET_CONTROL() {}
