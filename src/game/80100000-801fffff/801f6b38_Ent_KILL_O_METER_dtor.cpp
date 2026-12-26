/* Ent_KILL_O_METER_dtor @ 801f6b38  EXACT GC/2.7 -O4,s (dtor-fam) - worker B */
/* Class table 803321f8: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_KILL_O_METER : EntityInterface {
    virtual ~Ent_KILL_O_METER();
    virtual void Start();                             /* +10 801f5568 */
    virtual void Stop();                              /* +14 801f556c */
    virtual void Trigger(EntityInterface *);          /* +18 801f5524 */
    virtual void OnMasterEnable();                    /* +1c 801f55ac */
    virtual void OnMasterDisable();                   /* +20 801f55d8 */
    virtual void OnEnable(int);                       /* +24 801f5604 */
    virtual void OnDisable(int);                      /* +28 801f5630 */
    virtual void Think();                             /* +120 801f5564 */
    virtual void OnAdded();                           /* +124 801f6ba0 */
};
Ent_KILL_O_METER::~Ent_KILL_O_METER() {}
