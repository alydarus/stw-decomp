/* 801f5704 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__13Ent_STOPWATCHFv */
//CPP
#include "match/ctx.h"
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Child { virtual ~Child(); };
extern "C" void Free__10FloatArrayFv(void *);
extern "C" void Free__10IndexArrayFv(void *);
struct M1 { int a, b; ~M1() { Free__10FloatArrayFv(this); } };
struct M2 { int a; ~M2() { Free__10IndexArrayFv(this); } };
struct EntityInterface : EntityBase {
    virtual int vm2();    /* +08 800666a4 */ virtual ~EntityInterface() { x8 = 0; xc = 0; } int x4; int x8; int xc; };
struct UpdateListEntity : EntityInterface { virtual ~UpdateListEntity() {} };
struct Ent_STOPWATCH : UpdateListEntity {
    char p[0x2c - 0x10];
    Child *x2c[6];
    M1 x44;
    M2 x4c;
    virtual void Start(); /* 0x801f5c24 */ virtual void Stop(); /* 0x801f5c50 */ virtual void Trigger(EntityInterface *who); /* 0x801f5958 */ virtual void OnMasterEnable(); /* 0x801f5ccc */ virtual void OnMasterDisable(); /* 0x801f5cf8 */ virtual void OnEnable(int); /* 0x801f5d24 */ virtual void OnDisable(int); /* 0x801f5d50 */ virtual void minus(int); /* 0x801f5984 */ virtual ~Ent_STOPWATCH();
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
