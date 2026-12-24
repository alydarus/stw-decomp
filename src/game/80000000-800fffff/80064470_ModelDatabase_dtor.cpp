/* 80064470 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__13ModelDatabaseFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete[](void *p) { Memory_Free(p); }
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

/* Destructor of the model database at 80359ce0 (registered by the static initialiser 8006422c, whose classes these
   are): 800632a0 releases the models, then the members are destroyed. */
extern "C" void ModelDatabase_Free(void *models);

/* owned array: pointer and element count */
template <class T> struct Array {
    T *p;
    int n;
    Array() : p(0), n(0) {}
    ~Array() { Free(); }
    void Free()
    {
        if (p) delete[] p;
        p = 0;
        n = 0;
    }
};

struct StaticModelInstance {
    u8 x0[4];
    ~StaticModelInstance();
};
struct Flipbook {
    u8 x0[4];
    ~Flipbook();
};
struct RigidBodyEntry {
    u8 x0[4];
    ~RigidBodyEntry();
};
struct StaticModel {
    u8 x0[4];
    ~StaticModel();
};
struct Plain {
    u8 x0[4];
    Plain();
};

struct Pool : Array<StaticModel> {
    int count;
    u8 xc[0x148];
    int x154;
    Pool()
    {
        x154 = 0;
        count = 0;
    }
    ~Pool()
    {
        Free();
        count = 0;
    }
};

struct PairA {
    Array<Flipbook> x0;
    Array<int> x8;
};

struct PairB {
    Array<StaticModelInstance> x0;
    int x8;
    Array<RigidBodyEntry> xc;
    int x14;
    PairB() : x8(0), x14(0) {}
};

struct Group {
    void *x0;
    Array<int> x4, xc, x14;
    Array<Plain> x1c;
    int x24;
    Array<Plain> x28;
    Group() : x0(0), x24(0) {}
};

struct ModelDatabase {
    int x0;
    void *x4;
    Array<int> x8, x10;
    Pool x18;
    PairA x170;
    PairB x180;
    Group x198;
    ~ModelDatabase();
};
ModelDatabase::~ModelDatabase() { ModelDatabase_Free(this); }
