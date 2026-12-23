/* 80172fec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__15Entity_8032BD58Fv */
//CPP
#include "match/ctx.h"
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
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
struct IdSpan {
    u32 *data;
    int count;
    void Clear();    /* 0x80174404, the data is not its own */
    ~IdSpan() { Clear(); }
};
struct Entity_8032C0F4;
struct SpawnPointArray {
    Entity_8032C0F4 * *data;
    int count;
    void Clear();    /* 0x80174508 */
    ~SpawnPointArray() { Clear(); }
};
struct ByteArray {
    u8 *data;
    int count;
    void Clear();    /* 0x8003c878 */
    ~ByteArray() { Clear(); }
};
struct Entity_8032BFC0 : Entity_8031B858 {    /* vtable 0x8032BFC0 */
    char p20[0x3c - 0x20];
    IdSpan ids;
    SpawnPointArray points;
    ByteArray alive;
    virtual ~Entity_8032BFC0() {}
};
struct Entity_8032BD58 : Entity_8032BFC0 {    /* vtable 0x8032BD58 */
    virtual void f10();    /* 0x801730ac */
    virtual void Trigger(Entity *who);    /* 0x80173100 */
    virtual void f20();    /* 0x801733fc */
    virtual void f30();    /* 0x80173434 */
    virtual void f68();    /* 0x80173464 */
    virtual ~Entity_8032BD58();
};
Entity_8032BD58::~Entity_8032BD58() {}
