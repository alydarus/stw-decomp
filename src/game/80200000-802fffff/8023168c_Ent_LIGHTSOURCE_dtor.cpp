/* Ent_LIGHTSOURCE_dtor @ 8023168c  EXACT GC/2.7 -O4,s - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8033bd40. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_LIGHTSOURCE : EntityInterface {
    virtual ~Ent_LIGHTSOURCE();
    virtual void Start();                       /* +10 80231808 */
    virtual void Stop();                        /* +14 80231860 */
    virtual void OnMasterEnable();              /* +1c 80231890 */
    virtual void OnMasterDisable();             /* +20 802318d4 */
    virtual void OnEnable(int);                 /* +24 80231904 */
    virtual void OnDisable(int);                /* +28 80231948 */
    virtual void reset(int);                    /* +30 80231978 */
    virtual void remove(int);                   /* +68 802319b0 */
    virtual void vm34();                        /* +88 80231804 */
};
Ent_LIGHTSOURCE::~Ent_LIGHTSOURCE() {}
