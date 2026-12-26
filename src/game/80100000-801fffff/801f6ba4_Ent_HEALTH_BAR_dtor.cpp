/* Ent_HEALTH_BAR_dtor @ 801f6ba4  EXACT GC/2.7 -O4,s (dtor-fam) - worker B */
/* Class table 80332440: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_HEALTH_BAR : EntityInterface {
    virtual ~Ent_HEALTH_BAR();
    virtual void Start();                             /* +10 801f5250 */
    virtual void Stop();                              /* +14 801f5254 */
    virtual void Trigger(EntityInterface *);          /* +18 801f50c4 */
    virtual void OnMasterEnable();                    /* +1c 801f5294 */
    virtual void OnMasterDisable();                   /* +20 801f52c0 */
    virtual void OnEnable(int);                       /* +24 801f52ec */
    virtual void OnDisable(int);                      /* +28 801f5318 */
    virtual void Think();                             /* +120 801f5104 */
    virtual void OnAdded();                           /* +124 801f6c0c */
};
Ent_HEALTH_BAR::~Ent_HEALTH_BAR() {}
