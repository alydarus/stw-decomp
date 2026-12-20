/* 800df27c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__5LightFv */
//CPP
#include "match/ctx.h"

/* vtables 0x80316cc4 (base) and 0x80316cd0; destructor 800640a4 */
struct ModelBase {
    int x0, x4;
    virtual ~ModelBase() {}
};
struct Model : ModelBase {
    int xc[18];
    ~Model();
};
struct Light { Model model[2]; ~Light(); };
Light::~Light() {}
