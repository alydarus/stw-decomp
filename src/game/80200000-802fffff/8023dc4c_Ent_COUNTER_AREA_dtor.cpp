/* Ent_COUNTER_AREA_dtor @ 8023dc4c  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Deleting destructor (vtable slot +0x7c) of the entity class with vtable 0x8033D3F8: stores its own vtable, runs the
 * inlined base destructors (0x803301e8 -> 0x8031b858 -> 0x80316cf0, see match/entity_dtor.h) and frees the
 * block when the flag is positive. */
/* Class table 8033d3f8: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/trigger_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_COUNTER_AREA : TriggerArea {
    virtual ~Ent_COUNTER_AREA();
    virtual void vm3();                               /* +c 8023d8e4 */
    virtual void Start();                             /* +10 8023d8c0 */
    virtual void Stop();                              /* +14 8023d8c4 */
    virtual void OnMasterEnable();                    /* +1c 8023d8f0 */
    virtual void OnMasterDisable();                   /* +20 8023d910 */
    virtual void OnEnable(int);                       /* +24 8023d91c */
    virtual void OnDisable(int);                      /* +28 8023d93c */
    virtual void OnCharacterKilled(int);              /* +10c 8023d9bc */
    virtual void OnCharacterRemoved(int);             /* +110 8023da14 */
    virtual void OnAllianceChanging(void *, int, u8); /* +114 8023da78 */
    virtual void OnAllianceChanged(void *, int, u8);  /* +118 8023da7c */
    virtual void OnCharacterCross(Character *, u8);   /* +12c 8023d948 */
};
Ent_COUNTER_AREA::~Ent_COUNTER_AREA() {}
