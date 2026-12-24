/* 800de614 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__11AreaAttacksFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

/* vtables 0x80316cc4 (base) and 0x80316cd0; destructor 800640a4 */
struct StaticModel {
    int x0, x4;
    virtual ~StaticModel() {}
};
struct StaticModelInstance : StaticModel {
    int xc[18];
    ~StaticModelInstance() {}
};
struct ShadowBase {
    char p0[0x40];
    StaticModelInstance x40, x94;
    ~ShadowBase() {}
};
struct AreaAttacks : ShadowBase { ~AreaAttacks(); };
AreaAttacks::~AreaAttacks() {}
