/* 8017d0d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__25Ent_AUTO_PICKUP_GENERATORFv */
/* Class table 8032da98: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"

extern "C" void Memory_Free(void *);    /* frees memory */
inline void operator delete(void *p) { Memory_Free(p); }
inline void operator delete[](void *p) { Memory_Free(p); }
struct Ent_AUTO_PICKUP_GENERATOR : UpdateListEntity {    /* vtable 0x8032DA98: triggers some of its targets now and then (0x8017d1a4) */
    virtual ~Ent_AUTO_PICKUP_GENERATOR();
    EntityInterface **target;
    int *x24;
    u8 x28, x29, x2a, x2b;
    int x2c;
    f32 x30, x34;
    virtual void Trigger(EntityInterface *);          /* +18 8017d168 */
    virtual void OnMasterEnable();                    /* +1c 8017d2a8 */
    virtual void OnMasterDisable();                   /* +20 8017d2e4 */
    virtual void OnEnable(int);                       /* +24 8017d304 */
    virtual void OnDisable(int);                      /* +28 8017d340 */
    virtual void vm34();                              /* +88 8017d380 */
    virtual void Think();                             /* +120 8017d1a4 */
};
Ent_AUTO_PICKUP_GENERATOR::~Ent_AUTO_PICKUP_GENERATOR() {
    delete[] target;
    delete[] x24;
}
