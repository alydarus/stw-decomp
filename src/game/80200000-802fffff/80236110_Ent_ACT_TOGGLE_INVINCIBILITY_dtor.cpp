/* Ent_ACT_TOGGLE_INVINCIBILITY_dtor @ 80236110  EXACT GC/2.7 -O4,s - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8033cdc0. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_ACT_TOGGLE_INVINCIBILITY : EntityInterface {
    virtual ~Ent_ACT_TOGGLE_INVINCIBILITY();
    virtual void Start();                       /* +10 80235dac */
    virtual void Trigger(EntityInterface *);    /* +18 80235e24 */
    virtual void OnMasterEnable();              /* +1c 80235e9c */
    virtual void OnMasterDisable();             /* +20 80235ebc */
    virtual void OnEnable(int);                 /* +24 80235edc */
    virtual void OnDisable(int);                /* +28 80235efc */
};
Ent_ACT_TOGGLE_INVINCIBILITY::~Ent_ACT_TOGGLE_INVINCIBILITY() {}
