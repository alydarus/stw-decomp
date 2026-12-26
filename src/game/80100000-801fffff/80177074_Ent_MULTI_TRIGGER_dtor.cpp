/* Ent_MULTI_TRIGGER_dtor @ 80177074  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Class table 8032c970: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct IdArray;
extern "C" void Free__10IndexArrayFv(IdArray *);
struct IdArray {
    int *ids;
    int count;
    ~IdArray() { Free__10IndexArrayFv(this); }
};
struct Ent_MULTI_TRIGGER : EntityInterface {
    virtual ~Ent_MULTI_TRIGGER();
    int x14;
    IdArray ids;
    int mode;
    virtual void Start();                             /* +10 80177330 */
    virtual void Trigger(EntityInterface *);          /* +18 8017733c */
    virtual void reset(int);                          /* +30 801773ec */
    virtual EntityInterface *GetMapped(int);          /* +80 80177144 */
    virtual EntityInterface *GetMappedAt();           /* +84 80177288 */
    virtual V *GetPosition();                         /* +98 801772d0 */
};
Ent_MULTI_TRIGGER::~Ent_MULTI_TRIGGER() {}
