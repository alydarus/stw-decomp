/* 801e5828 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__6ChargeFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Charge {    /* vtable 0x803317D8 */
    virtual ~Charge();
    int x4[6];
    int handle;    /* -1 = none */
    void Release();    /* 0x801e58d0 */
};
Charge::~Charge() {
    if (handle != -1) Release();
}
