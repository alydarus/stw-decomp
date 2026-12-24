/* 801251dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__9ModelPairFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);

/* vtables 0x80316cc4 (base) and 0x80316cd0; destructor 800640a4 */
struct StaticModel {
    int x0, x4;
    virtual ~StaticModel() {}
};
struct StaticModelInstance : StaticModel {
    int xc[18];
    ~StaticModelInstance() {}
};
struct ModelSlot {
    StaticModelInstance model;
    int x54[2];
};
/* static object of this unit, built in 80125078 */
struct ModelPair {
    ModelSlot x0;
    StaticModelInstance x5c;
    ~ModelPair();
    void operator delete(void *p) { Memory_Free(p); }
};
ModelPair::~ModelPair() {}
