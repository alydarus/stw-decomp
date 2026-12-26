/* Ent_MAN_COUNTER_dtor @ 80173570  EXACT GC/2.7 -O4,s - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8032bc2c. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_MAN_COUNTER : UpdateListEntity {
    virtual ~Ent_MAN_COUNTER();
    virtual void Trigger(EntityInterface *);    /* +18 801735e8 */
    virtual void OnMasterEnable();              /* +1c 801737a0 */
    virtual void OnMasterDisable();             /* +20 801737dc */
    virtual void OnEnable(int);                 /* +24 801737fc */
    virtual void OnDisable(int);                /* +28 80173838 */
    virtual int GetMaxHealth();                 /* +f8 80173978 */
    virtual int GetHealth();                    /* +fc 80173858 */
    virtual void Think();                       /* +120 80173628 */
};
Ent_MAN_COUNTER::~Ent_MAN_COUNTER() {}
