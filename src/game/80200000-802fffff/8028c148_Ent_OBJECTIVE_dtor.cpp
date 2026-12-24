/* 8028c148 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__13Ent_OBJECTIVEFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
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
    u16 x4, x6;
    void *x8, *xc;
    u16 x10;
    u8 x12a : 1, x12b : 1;
};
struct UpdateListEntity : EntityInterface {    /* vtable 0x8031B858 */
    virtual ~UpdateListEntity() {}    /* 0x8009a544 */
    int x14, x18;
    u8 x1c;
};
struct Effect { virtual ~Effect(); };
struct Ent_OBJECTIVE : UpdateListEntity {    /* vtable 0x8033FC90, entity type 66 */
    char *x20;
    char p24[0xc];
    u8 state;
    u8 x31;
    u8 triggersNeeded;
    u8 triggers;
    u8 x34;
    char p35[3];
    Effect *effect;
    virtual void f10();    /* 0x8028c328 */
    virtual void f14();    /* 0x8028c374 */
    virtual void Trigger(EntityInterface *who);    /* 0x8028c3ac */
    virtual void f1C();    /* 0x8028ca80 */
    virtual void f20();    /* 0x8028caa0 */
    virtual void OnEnable();    /* 0x8028cac0 */
    virtual void OnDisable();    /* 0x8028cae0 */
    virtual void f30();    /* 0x8028cb34 */
    virtual void f34();    /* 0x8028cb00 */
    virtual ~Ent_OBJECTIVE();
};
Ent_OBJECTIVE::~Ent_OBJECTIVE() {
    if (triggersNeeded) delete x20;
    if (effect) {
        delete effect;
        effect = 0;
    }
}
