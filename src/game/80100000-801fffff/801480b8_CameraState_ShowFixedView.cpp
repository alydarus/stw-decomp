/* 801480b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CameraState_ShowFixedView */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
struct EntityBase {    /* the slots of vtable 0x80316CF0 before the destructor; unnamed ones are called by their table offset */
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void Trigger(EntityBase *who); virtual void f1C(); virtual void f20(); virtual void OnEnable();
    virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38();
    virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60();
    virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74();
    virtual void f78();
};
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1;
    EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; }
    virtual ~EntityInterface() { c = 0; d = 0; } };
struct Ent_CAMERA_MARKER : EntityInterface { float x, y, z, w; Ent_CAMERA_MARKER() {} virtual ~Ent_CAMERA_MARKER() {} };
struct P;
inline void set3(float *d, float x, float y, float z) { d[0] = x; d[1] = y; d[2] = z; }
struct P {
    int x0, x4, x8;
    float xc, x10, x14, x18;
    int x1c;
    float x20;
    int x24;
    float x28;
    int x2c;
    float x30;
    int x34, x38;
    float x3c;
    int x40, x44;
    float x48;
    int x4c;
    float x50;
    int x54;
    float x58, x5c, x60;
    int x64, x68, x6c;
    float x70;
    int x74, x78, x7c, x80;
    int x84[4];
    P() {
        x0 = 0; x4 = 0; *(int *)&x20 = 0; *(int *)&x28 = 0; x2c = 0; *(int *)&x30 = 0;
        x8 = 1; xc = -10000.0f; x10 = -10000.0f; x14 = -10000.0f; x18 = 0.0f; x1c = 1;
        x34 = 0; x38 = 0; x64 = 0; x68 = 0; x6c = 0; x74 = 0; x78 = 0; x7c = 0; x80 = 0;
    }
};
extern char D_8035b330[];
extern "C" int EntityManager_add_dynamic(void *, Ent_CAMERA_MARKER *);
extern "C" void CameraState_StartShot(void *, P *);
extern "C" void EntityManager_remove_dynamic(void *, int);
extern "C" void CameraState_ShowFixedView(void *o, const float *pos, const float *v) {
    Ent_CAMERA_MARKER a;
    P p;
    int h;
    p.x0 = 0x8c;
    p.x4 = 3;
    h = EntityManager_add_dynamic(D_8035b330, &a);
    p.x44 = 5;
    p.x3c = 0.0f;
    p.x40 = 0;
    p.x50 = 0.0f;
    p.x48 = 10.025f;
    p.x4c = 2;
    p.x54 = 0;
    p.x70 = 45.0f;
    p.x68 = 0;
    p.x6c = 0;
    p.x5c = -1.0f;
    p.x60 = -1.0f;
    p.x58 = -1.0f;
    set3(&p.xc, pos[0], pos[1], pos[2]);
    p.x44 = 1;
    p.x38 = h;
    a.x = v[0];
    a.y = v[1];
    a.z = v[2];
    a.w = v[3];
    CameraState_StartShot(o, &p);
    EntityManager_remove_dynamic(D_8035b330, h);
}
