/* 801e5828 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__14State_803317D8Fv */
//CPP
#include "match/ctx.h"
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

struct State_803317D8 {    /* vtable 0x803317D8 */
    virtual ~State_803317D8();
    int x4[6];
    int handle;    /* -1 = none */
    void Release();    /* 0x801e58d0 */
};
State_803317D8::~State_803317D8() {
    if (handle != -1) Release();
}
