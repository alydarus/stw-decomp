/* Ent_HURT_dtor @ 8022df5c  EXACT GC/2.7 -O4,s - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8033b640. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/trigger_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_HURT : TriggerArea {
    virtual ~Ent_HURT();
    virtual void Start();                       /* +10 8022d6e8 */
    virtual void Trigger(EntityInterface *);    /* +18 8022d714 */
    virtual void OnMasterEnable();              /* +1c 8022d854 */
    virtual void OnMasterDisable();             /* +20 8022d874 */
    virtual void OnEnable(int);                 /* +24 8022d8a0 */
    virtual void OnDisable(int);                /* +28 8022d8c0 */
    virtual void ResetState();                  /* +94 8022d8ec */
    virtual void OnCharacterKilled(int);        /* +10c 8022d9ec */
    virtual void OnCharacterRemoved(int);       /* +110 8022d9f0 */
    virtual void Think();                       /* +120 8022d788 */
    virtual void OnCharacterCross(Character *, u8);/* +12c 8022d948 */
};
Ent_HURT::~Ent_HURT() {}
