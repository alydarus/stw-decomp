/* FUN_8017d9fc @ 8017d9fc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Class table 8032e05c: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
/* class tables 0x80316cc4 and 0x80316cd0, as in 800640a4 */
struct StaticModel {
    int x0, x4;
    virtual ~StaticModel() {}
};
struct StaticModelInstance : StaticModel {
    virtual ~StaticModelInstance() {}
};
struct Pickup : EntityInterface {
    virtual ~Pickup();
    char p14[0x5c - 0x14];
    StaticModelInstance model;
    virtual void vm3();                               /* +c 80178940 */
    virtual void Start();                             /* +10 801788d0 */
    virtual void Stop();                              /* +14 801788fc */
    virtual void Trigger(EntityInterface *);          /* +18 8017896c */
    virtual void OnMasterDisable();                   /* +20 80179020 */
    virtual void OnDisable(int);                      /* +28 80179040 */
    virtual u8 *Load(u8 *);                           /* +8c 8017a068 */
    virtual u8 *Save(u8 *, int *);                    /* +90 8017a0a8 */
    virtual void ResetState();                        /* +94 801787a8 */
    virtual V *GetPosition();                         /* +98 8017d97c */
    virtual void Think();                             /* +120 80178f40 */
};
Pickup::~Pickup() {}
