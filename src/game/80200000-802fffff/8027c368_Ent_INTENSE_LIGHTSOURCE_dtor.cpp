/* Ent_INTENSE_LIGHTSOURCE_dtor @ 8027c368  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Deleting destructor (vtable slot +0x7c) of the entity class with vtable 0x8033F7E8: stores its own vtable, runs the
 * inlined base destructors (0x80316cf0, see match/entity_dtor.h) and frees the
 * block when the flag is positive. */
/* Class table 8033f7e8: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_INTENSE_LIGHTSOURCE : EntityInterface {
    virtual ~Ent_INTENSE_LIGHTSOURCE();
    virtual void Start();                             /* +10 8027c444 */
    virtual void Stop();                              /* +14 8027c4c0 */
    virtual void OnMasterEnable();                    /* +1c 8027c4fc */
    virtual void OnMasterDisable();                   /* +20 8027c538 */
    virtual void OnEnable(int);                       /* +24 8027c558 */
    virtual void OnDisable(int);                      /* +28 8027c578 */
};
Ent_INTENSE_LIGHTSOURCE::~Ent_INTENSE_LIGHTSOURCE() {}
