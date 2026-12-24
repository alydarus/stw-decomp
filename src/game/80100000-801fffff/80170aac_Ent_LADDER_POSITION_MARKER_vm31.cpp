/* 80170aac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__10Ent_CAMERAFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

typedef unsigned char u8;
typedef unsigned short u16;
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
struct CameraInfo;
struct Ent_CAMERA : UpdateListEntity {    /* vtable 0x8032B770 */
    CameraInfo *info;
    virtual void f10();    /* 0x80170db8 */
    virtual void Trigger(EntityInterface *who);    /* 0x80170dc4 */
    virtual ~Ent_CAMERA();
};
extern "C" void Ent_CAMERA_free_settings(Ent_CAMERA *);    /* frees the info */
Ent_CAMERA::~Ent_CAMERA() { Ent_CAMERA_free_settings(this); }
