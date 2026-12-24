/* 80273660 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__12MorphTargetsFv */
//CPP
#include "match/ctx.h"

extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct Handle {
    void *x0;
    void Release();    /* 0x802736cc */
};
struct MorphTargets {
    void *data;
    Handle handle;
    int count;
    ~MorphTargets();
};
MorphTargets::~MorphTargets() {
    count = 0;
    if (data) {
        delete data;
        data = 0;
    }
    handle.Release();
}
