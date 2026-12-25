/* 8017b608 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__14Ent_NEG_PICKUPFv */
//CPP
#include "match/ctx.h"
#include "include/shared/entity_base.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct Vec4 { f32 x, y, z, w; };
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
    virtual ~EntityInterface() { x8 = 0; parent = 0; }    /* 0x8003ae8c */
    u16 target_id, uid;
    int x8;
    EntityInterface *parent;
    u16 set_control_id;
    u8 enabled : 1, x12 : 7;
};
struct UpdateListEntity : EntityInterface {    /* vtable 0x8031B858; can be switched on and off */
    EntityInterface *prev, *next;    /* list of the active ones, 0x80066840 */
    u8 active;
    virtual ~UpdateListEntity() {}    /* 0x8009a544 */
};
struct Shot {    /* 0x4c bytes; moved by 0x8017ba2c */
    Vec4 pos;
    f32 speed[3];
    char p1c[8];
    struct Character *target;
    f32 age, x2c;
    u8 ready : 1, flying : 1, x30c : 1, x30d : 1, x30e : 4;
    int x34;
    int effect;    /* number of its effect, or -1 */
    char p3c[0x10];
};
struct Ent_NEG_PICKUP : UpdateListEntity {    /* vtable 0x8032DCE4 */
    Shot shot[6];
    virtual ~Ent_NEG_PICKUP();
    virtual void Start(); /* 0x8017b684 */ virtual void Trigger(EntityInterface *who); /* 0x8017b6bc */
    virtual void OnMasterEnable(); /* 0x8017b750 */ virtual void OnMasterDisable(); /* 0x8017b78c */
    virtual void OnEnable(int); /* 0x8017b840 */ virtual void OnDisable(int); /* 0x8017b87c */
};
extern Ent_NEG_PICKUP *sda13_m6b50;    /* the only one there is */
extern "C" void Memory_Free(void *);    /* frees memory */
inline void operator delete(void *p) { Memory_Free(p); }
Ent_NEG_PICKUP::~Ent_NEG_PICKUP() {
    sda13_m6b50 = 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(EntityInterface, AT(EntityInterface, target_id, Shared_Entity, target_id) && AT(EntityInterface, uid, Shared_Entity, uid) && AT(EntityInterface, x8, Shared_Entity, x8) &&
    AT(EntityInterface, parent, Shared_Entity, parent) && AT(EntityInterface, set_control_id, Shared_Entity, set_control_id) && AFTER(EntityInterface, set_control_id, Shared_Entity, ent_flags));
