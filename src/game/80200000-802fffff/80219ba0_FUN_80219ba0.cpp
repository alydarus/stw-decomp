/* 80219ba0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__15Effect_80219ba0Fv */
//CPP
#include "match/ctx.h"
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
/* vtables 0x80316cc4 (base, destructor 0x800641cc) and 0x80316cd0; destructor 0x800640a4 */
struct ModelBase {
    int x0, x4;
    virtual ~ModelBase() {}
};
struct Model : ModelBase {
    int xc[18];
    virtual ~Model() {}
};
/* vtable 0x80339948, destructor 0x80219c94 */
struct Model_80339948 : Model {
    char p54[0x98 - 0x54];
    virtual ~Model_80339948();
};
struct Models4_80339948 { Model_80339948 model[4]; };
struct Models10_80339948 { Model_80339948 model[10]; };
struct Effect_80219ba0 {
    char p0[0x28];
    Model x28, x7c;
    Models10_80339948 xd0, x6c0;
    Models4_80339948 xcb0;
    ~Effect_80219ba0();
};
Effect_80219ba0::~Effect_80219ba0() {}
