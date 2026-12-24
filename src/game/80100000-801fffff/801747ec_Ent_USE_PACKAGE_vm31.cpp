/* 801747ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__16Ent_MULTIMANAGERFv */
//CPP
#include "match/ctx.h"
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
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
    u16 id, x6;
    void *x8, *xc;
    u16 activatorId;
    u8 x12;
};
struct UpdateListEntity : EntityInterface {    /* vtable 0x8031B858 */
    virtual ~UpdateListEntity() {}
    UpdateListEntity *prev, *next;
    u8 active;
};
struct FloatArray {
    f32 *data;
    int count;
    void Free();    /* 0x80049bd8 */
    ~FloatArray() { Free(); }
};
struct IndexArray {
    int *data;
    int count;
    void Free();    /* 0x8006b834 */
    ~IndexArray() { Free(); }
};
struct ByteArray {
    u8 *data;
    int count;
    void Clear();    /* 0x8003c878 */
    ~ByteArray() { Clear(); }
};
struct Ent_MULTIMANAGER : UpdateListEntity {    /* vtable 0x8032D4D4 */
    int count;
    FloatArray times;
    IndexArray targets;
    char p34[0x40 - 0x34];
    ByteArray flags;
    virtual void f10();    /* 0x8017494c */
    virtual void Trigger(EntityInterface *who);    /* 0x8017498c */
    virtual void f20();    /* 0x80174b20 */
    virtual void OnEnable();    /* 0x80174b4c */
    virtual void OnDisable();    /* 0x80174b78 */
    virtual void f30();    /* 0x80174ba4 */
    virtual ~Ent_MULTIMANAGER();
};
Ent_MULTIMANAGER::~Ent_MULTIMANAGER() {}
