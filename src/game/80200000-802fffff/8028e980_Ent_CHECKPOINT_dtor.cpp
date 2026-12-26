/* 8028e980 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__14Ent_CHECKPOINTFv */
/* Class table 80340508: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
struct Effect { virtual ~Effect(); };
struct Ent_CHECKPOINT : EntityInterface {    /* vtable 0x80340508, entity type 136 */
    virtual ~Ent_CHECKPOINT();
    char p14[0x1c];
    Effect *effect;
    virtual void Trigger(EntityInterface *);          /* +18 8028eaf8 */
    virtual u8 IsCheckpoint();                        /* +e0 8028f010 */
};
Ent_CHECKPOINT::~Ent_CHECKPOINT() {
    if (effect) {
        delete effect;
        effect = 0;
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "match/as_ent_classes.h"
#include "include/shared/as_shared.h"
SAME_LAYOUT(Ent_CHECKPOINT, AT(Ent_CHECKPOINT, effect, Shared_Ent_CHECKPOINT, x30));
