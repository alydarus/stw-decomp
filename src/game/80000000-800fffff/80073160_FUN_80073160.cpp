/* 80073160 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__7DerivedFv */
//CPP
#include "match/ctx.h"


extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
/* vtable 0x80317530, destructor 0x80074658 */
struct Base_80317530 {
    virtual ~Base_80317530() {}
};
/* vtable 0x80317510 */
struct Derived : Base_80317530 {
    virtual ~Derived();
};
Derived::~Derived() {}
