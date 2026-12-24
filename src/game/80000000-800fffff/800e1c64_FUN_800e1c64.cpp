/* 800e1c64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__13SceneLightingFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Light { int x0[64]; ~Light(); };    /* destructor 800df27c */
struct Lights { Light light[17]; ~Lights() {} };
struct LightList {
    int x0[5];
    Lights lights;
    ~LightList() {}
};
struct SceneLighting : LightList { ~SceneLighting(); };
SceneLighting::~SceneLighting() {}
