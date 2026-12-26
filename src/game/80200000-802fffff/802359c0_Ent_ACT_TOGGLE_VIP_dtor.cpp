/* Ent_ACT_TOGGLE_VIP_dtor @ 802359c0  EXACT GC/2.7 -O4,s - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8033cca0. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_ACT_TOGGLE_VIP : EntityInterface {
    virtual ~Ent_ACT_TOGGLE_VIP();
    virtual void Start();                       /* +10 80235a38 */
    virtual void Trigger(EntityInterface *);    /* +18 80235ab0 */
    virtual void OnMasterEnable();              /* +1c 80235b28 */
    virtual void OnMasterDisable();             /* +20 80235b48 */
    virtual void OnEnable(int);                 /* +24 80235b68 */
    virtual void OnDisable(int);                /* +28 80235b88 */
};
Ent_ACT_TOGGLE_VIP::~Ent_ACT_TOGGLE_VIP() {}
