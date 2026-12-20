/* 801251dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__9ModelPairFv */
//CPP
#include "match/ctx.h"

/* vtables 0x80316cc4 (base) and 0x80316cd0; destructor 800640a4 */
struct ModelBase {
    int x0, x4;
    virtual ~ModelBase() {}
};
struct Model : ModelBase {
    int xc[18];
    ~Model() {}
};
struct ModelSlot {
    Model model;
    int x54[2];
};
/* static object of this unit, built in 80125078 */
struct ModelPair {
    ModelSlot x0;
    Model x5c;
    ~ModelPair();
    void operator delete(void *);    /* 0x80268d78 */
};
ModelPair::~ModelPair() {}
