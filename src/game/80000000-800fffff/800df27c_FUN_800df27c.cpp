/* 800df27c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__5LightFv */
//CPP
#include "match/ctx.h"
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

/* vtables 0x80316cc4 (base) and 0x80316cd0; destructor 800640a4 */
struct ModelBase {
    int x0, x4;
    virtual ~ModelBase() {}
};
struct StaticModelInstance : ModelBase {
    int xc[18];
    ~StaticModelInstance();
};
struct Light { StaticModelInstance model[2]; ~Light(); };
Light::~Light() {}
