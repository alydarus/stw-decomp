/* 80171520 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__24Ent_ANIMATED_CAMERA_DATAFv */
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
struct CameraKeySpan {
    int *data;
    int count;
    void Clear();    /* 0x8017163c, the data is not its own */
    ~CameraKeySpan() { Clear(); }
};
struct Ent_ANIMATED_CAMERA_DATA : UpdateListEntity {    /* vtable 0x8032B404 */
    CameraKeySpan x20;
    virtual void Trigger(EntityInterface *who);    /* 0x8017122c */
    virtual ~Ent_ANIMATED_CAMERA_DATA();
};
Ent_ANIMATED_CAMERA_DATA::~Ent_ANIMATED_CAMERA_DATA() {}
