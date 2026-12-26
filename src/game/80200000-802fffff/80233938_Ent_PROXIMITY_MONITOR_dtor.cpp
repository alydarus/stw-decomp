/* Ent_PROXIMITY_MONITOR_dtor @ 80233938  EXACT GC/2.7 -O4,s - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8033c0d8. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_PROXIMITY_MONITOR : UpdateListEntity {
    virtual ~Ent_PROXIMITY_MONITOR();
    virtual void Start();                       /* +10 802339f4 */
    virtual void Trigger(EntityInterface *);    /* +18 802339f8 */
    virtual void OnMasterEnable();              /* +1c 80233be0 */
    virtual void OnMasterDisable();             /* +20 80233c00 */
    virtual void OnEnable(int);                 /* +24 80233c20 */
    virtual void OnDisable(int);                /* +28 80233c40 */
    virtual void Think();                       /* +120 80233a48 */
};
Ent_PROXIMITY_MONITOR::~Ent_PROXIMITY_MONITOR() {}
