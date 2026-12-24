/* 800dab90 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__11RigidBodiesFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete[](void *p) { Memory_Free(p); }
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

template <class T> struct Array {
    T *p;
    int n;
    ~Array() {
        if (p) delete[] p;
        p = 0;
        n = 0;
    }
};
/* see the array news 800da8b8, 800da7fc and 800da978; the names are from their calls in 800da324 */
struct RigidBody { int x0[41]; RigidBody(); };
struct Skeleton { int x0, x4; Skeleton &operator=(const Skeleton &); };
struct AnimData { int x0[25]; AnimData(); };
struct RigidBodies {
    Array<RigidBody> body;
    Array<int> name;
    Array<Skeleton> skeleton;
    Array<AnimData> data;
    ~RigidBodies();
};
RigidBodies::~RigidBodies() {}
