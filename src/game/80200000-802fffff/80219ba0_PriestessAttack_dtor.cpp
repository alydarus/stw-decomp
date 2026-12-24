/* 80219ba0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__15PriestessAttackFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
/* vtables 0x80316cc4 (base, destructor 0x800641cc) and 0x80316cd0; destructor 0x800640a4 */
struct StaticModel {
    int x0, x4;
    virtual ~StaticModel() {}
};
struct StaticModelInstance : StaticModel {
    int xc[18];
    virtual ~StaticModelInstance() {}
};
/* vtable 0x80339948, destructor 0x80219c94 */
struct PriestessAttackModel : StaticModelInstance {
    char p54[0x98 - 0x54];
    virtual ~PriestessAttackModel();
};
struct Models4_80339948 { PriestessAttackModel model[4]; };
struct Models10_80339948 { PriestessAttackModel model[10]; };
struct PriestessAttack {
    char p0[0x28];
    StaticModelInstance x28, x7c;
    Models10_80339948 xd0, x6c0;
    Models4_80339948 xcb0;
    ~PriestessAttack();
};
PriestessAttack::~PriestessAttack() {}
