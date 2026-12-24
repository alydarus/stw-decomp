/* 800641cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__11StaticModelFv */
//CPP
#include "match/ctx.h"


extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
/* vtable 0x80316cc4; the array at +0x18 of the object that 80064470 destroys holds these */
struct StaticModel {
    int x0, x4;
    virtual ~StaticModel();
};
StaticModel::~StaticModel() {}
