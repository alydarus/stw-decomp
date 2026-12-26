/* Ent_CA_ZONE_dtor @ 80227094  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Deleting destructor (vtable slot +0x7c) of the entity class with vtable 0x80339D10: stores its own vtable, runs the
 * inlined base destructors (0x803301e8 -> 0x8031b858 -> 0x80316cf0, see match/entity_dtor.h) and frees the
 * block when the flag is positive. */
/* Class table 80339d10: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/trigger_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_CA_ZONE : TriggerArea {
    virtual ~Ent_CA_ZONE();
    virtual void Stop();                              /* +14 80226cf8 */
    virtual void OnMasterEnable();                    /* +1c 80226d18 */
    virtual void OnMasterDisable();                   /* +20 80226d38 */
    virtual void OnEnable(int);                       /* +24 80226d3c */
    virtual void OnDisable(int);                      /* +28 80226d5c */
    virtual void OnCharacterCross(Character *, u8);   /* +12c 80226d60 */
};
Ent_CA_ZONE::~Ent_CA_ZONE() {}
