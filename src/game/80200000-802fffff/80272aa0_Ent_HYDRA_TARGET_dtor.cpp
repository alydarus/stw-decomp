/* Ent_HYDRA_TARGET_dtor @ 80272aa0  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Deleting destructor (vtable slot +0x7c) of the entity class with vtable 0x8033F2B8: stores its own vtable, runs the
 * inlined base destructors (0x8033a0b0 -> 0x80316cf0, see match/entity_dtor.h) and frees the
 * block when the flag is positive. */
/* Class table 8033f2b8: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct Ent_POSITION_MARKER : EntityInterface {    /* vtable 0x8033a0b0 */
    virtual ~Ent_POSITION_MARKER() {}
    virtual void Start();                             /* +10 801d80f4 */
    virtual void Stop();                              /* +14 801d80f8 */
    virtual void Trigger(EntityInterface *);          /* +18 801d80fc */
    virtual void OnMasterEnable();                    /* +1c 801d8104 */
    virtual void OnMasterDisable();                   /* +20 801d8108 */
    virtual void vm34();                              /* +88 8022773c */
    virtual V *GetPosition();                         /* +98 801bfdec */
    virtual int GetWaitTime();                        /* +a4 801d80e4 */
    virtual f32 GetYaw();                             /* +a8 801bfde4 */
    virtual u8 IsMarker();                            /* +e4 801d80ec */
    virtual EntityInterface *vm58();                  /* +e8 80227740 */
    virtual int GetNextMarkerId();                    /* +ec 8022777c */
    virtual void Think();                             /* +120 801d8100 */
};
struct Ent_HYDRA_TARGET : Ent_POSITION_MARKER {
    virtual ~Ent_HYDRA_TARGET();

};
Ent_HYDRA_TARGET::~Ent_HYDRA_TARGET() {}
