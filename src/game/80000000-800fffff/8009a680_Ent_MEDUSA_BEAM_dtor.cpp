/* 8009a680 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__15Ent_MEDUSA_BEAMFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct EntityInterface {    /* vtable 0x80316CF0; unnamed virtual functions are called by their table offset */
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void Trigger(EntityInterface *who); virtual void f1C(); virtual void f20(); virtual void OnEnable();
    virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38();
    virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60();
    virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74();
    virtual void f78();
    virtual ~EntityInterface() {
        x8 = 0;
        xc = 0;
    }
    int x4;
    void *x8, *xc;
    int x10;
};
struct Ent_MEDUSA_BEAM : EntityInterface {    /* vtable 0x8031B984 */
    virtual void f10();    /* 0x8009a6e8 */
    virtual void f14();    /* 0x8009a6ec */
    virtual void Trigger(EntityInterface *who);    /* 0x80098dc8 */
    virtual void f1C();    /* 0x8009a6f4 */
    virtual void f20();    /* 0x8009a6f8 */
    virtual ~Ent_MEDUSA_BEAM();
};
Ent_MEDUSA_BEAM::~Ent_MEDUSA_BEAM() {}
