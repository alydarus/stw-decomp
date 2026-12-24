/* 80061268 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__14RigidBodyEntryFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete[](void *p) { Memory_Free(p); }
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

/* owns one block of memory */
struct RigidBodyEntry {
    int *p;
    ~RigidBodyEntry();
};
RigidBodyEntry::~RigidBodyEntry() {
    if (p) {
        delete[] p;
        p = 0;
    }
}
