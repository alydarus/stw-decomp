/* 8017dbe8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__18Ent_SOUND_INSTANCEFv */
/* Class table 8032e180: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"

extern "C" void Memory_Free(void *);    /* frees memory */
inline void operator delete(void *p) { Memory_Free(p); }
struct Model {
    virtual ~Model();    /* the other virtual functions are left out */
};
struct Ent_SOUND_INSTANCE : UpdateListEntity {    /* vtable 0x8032E180 */
    virtual ~Ent_SOUND_INSTANCE();
    Model *model;
    u8 x24a : 1, x24b : 1, x24c : 1, x24d : 5;
    virtual void Start();                             /* +10 8017dd68 */
    virtual void Trigger(EntityInterface *);          /* +18 8017dd90 */
    virtual void OnMasterEnable();                    /* +1c 8017df9c */
    virtual void OnMasterDisable();                   /* +20 8017e04c */
    virtual void OnEnable(int);                       /* +24 8017e0fc */
    virtual void OnDisable(int);                      /* +28 8017e1ac */
    virtual void minus(int);                          /* +34 8017e25c */
    virtual void ResetState();                        /* +94 8017dd10 */
    virtual V *GetPosition();                         /* +98 8017ddb4 */
    virtual void Think();                             /* +120 8017ddbc */
};
Ent_SOUND_INSTANCE::~Ent_SOUND_INSTANCE() {
    if (model) {
        delete model;
        model = 0;
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "match/as_ent_classes.h"
#include "include/shared/as_shared.h"
SAME_LAYOUT(Ent_SOUND_INSTANCE, AT(Ent_SOUND_INSTANCE, prev, Shared_Ent_SOUND_INSTANCE, base.prev) && AT(Ent_SOUND_INSTANCE, next, Shared_Ent_SOUND_INSTANCE, base.next) &&
    AT(Ent_SOUND_INSTANCE, active, Shared_Ent_SOUND_INSTANCE, base.active) && AT(Ent_SOUND_INSTANCE, model, Shared_Ent_SOUND_INSTANCE, controller) &&
    AFTER(Ent_SOUND_INSTANCE, model, Shared_Ent_SOUND_INSTANCE, flags24));
