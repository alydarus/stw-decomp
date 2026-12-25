/* 80170aac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__10Ent_CAMERAFv */
//CPP
#include "match/ctx.h"
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

typedef unsigned char u8;
typedef unsigned short u16;
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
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
    virtual void Start();    /* 0x80170db8 */
    virtual void Trigger(EntityInterface *who);    /* 0x80170dc4 */
    virtual ~Ent_CAMERA();
};
extern "C" void Ent_CAMERA_free_settings(Ent_CAMERA *);    /* frees the info */
Ent_CAMERA::~Ent_CAMERA() { Ent_CAMERA_free_settings(this); }
