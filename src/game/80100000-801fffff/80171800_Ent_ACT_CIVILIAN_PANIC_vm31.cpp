/* 80171800 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__15Entity_8032C334Fv */
//CPP
#include "match/ctx.h"
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

typedef unsigned char u8;
typedef unsigned short u16;
struct Entity {    /* vtable 0x80316CF0; unnamed virtual functions are called by their table offset */
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void Trigger(Entity *who); virtual void f1C(); virtual void f20(); virtual void OnEnable();
    virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38();
    virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60();
    virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74();
    virtual void f78();
    virtual ~Entity() {
        x8 = 0;
        xc = 0;
    }
    u16 id, x6;
    void *x8, *xc;
    u16 activatorId;
    u8 x12;
};
struct Entity_8031B858 : Entity {    /* vtable 0x8031B858 */
    virtual ~Entity_8031B858() {}
    Entity_8031B858 *prev, *next;
    u8 active;
};
struct Array_801745A4 {
    void * *data;
    int count;
    void Clear();    /* 0x801745a4 */
    ~Array_801745A4() { Clear(); }
};
struct Entity_8032C334 : Entity_8031B858 {    /* vtable 0x8032C334 */
    Array_801745A4 x20;
    virtual void f10();    /* 0x801718dc */
    virtual void f14();    /* 0x80171950 */
    virtual void f1C();    /* 0x80171974 */
    virtual void f20();    /* 0x801719e8 */
    virtual void OnEnable();    /* 0x80171a44 */
    virtual void OnDisable();    /* 0x80171ab8 */
    virtual ~Entity_8032C334();
};
Entity_8032C334::~Entity_8032C334() {}
