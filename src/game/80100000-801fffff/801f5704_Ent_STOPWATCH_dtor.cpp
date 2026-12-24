/* 801f5704 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__13Ent_STOPWATCHFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Child { virtual ~Child(); };
extern "C" void Free__10FloatArrayFv(void *);
extern "C" void Free__10IndexArrayFv(void *);
struct M1 { int a, b; ~M1() { Free__10FloatArrayFv(this); } };
struct M2 { int a; ~M2() { Free__10IndexArrayFv(this); } };
struct EntityInterface { virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14(); virtual void Trigger(EntityInterface *who); virtual void f1C(); virtual void f20(); virtual void OnEnable(); virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38(); virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C(); virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60(); virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74(); virtual void f78(); virtual ~EntityInterface() { x8 = 0; xc = 0; } int x4; int x8; int xc; };
struct UpdateListEntity : EntityInterface { virtual ~UpdateListEntity() {} };
struct Ent_STOPWATCH : UpdateListEntity {
    char p[0x2c - 0x10];
    Child *x2c[6];
    M1 x44;
    M2 x4c;
    virtual void f10(); /* 0x801f5c24 */ virtual void f14(); /* 0x801f5c50 */ virtual void Trigger(EntityInterface *who); /* 0x801f5958 */ virtual void f1C(); /* 0x801f5ccc */ virtual void f20(); /* 0x801f5cf8 */ virtual void OnEnable(); /* 0x801f5d24 */ virtual void OnDisable(); /* 0x801f5d50 */ virtual void f34(); /* 0x801f5984 */ virtual ~Ent_STOPWATCH();
};
Ent_STOPWATCH::~Ent_STOPWATCH() {
    int i;
    for (i = 0; i < 6; i++) {
        if (x2c[i]) {
            delete x2c[i];
            x2c[i] = 0;
        }
    }
}
