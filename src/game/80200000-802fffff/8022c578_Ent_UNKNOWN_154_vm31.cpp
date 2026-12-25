/* 8022c578 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__18Ent_FLAMMABLE_AREAFv */
//CPP
#include "match/ctx.h"
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned short u16;
/* vtable 0x80316cf0; unnamed virtual functions are called by their table offset */
struct EntityInterface : EntityBase {
    virtual int vm2();    /* +08 800666a4 */
    virtual ~EntityInterface() {
        x8 = 0;
        parent = 0;
    }
    u16 target_id, uid;
    void *x8;
    EntityInterface *parent;
    u16 set_control_id;
    u8 ent_flags;
};
/* vtable 0x8031b858, destructor 0x8009a544 */
struct UpdateListEntity : EntityInterface {
    virtual ~UpdateListEntity() {}
    UpdateListEntity *prev, *next;
    u8 active;
};
/* vtable 0x803301e8 */
struct TriggerArea : UpdateListEntity {
    char p20[0x6c - 0x20];
    virtual void OnMasterEnable();    /* 0x801cfbc4 */
    virtual void OnEnable(int);    /* 0x801cfc08 */
    virtual void reset(int);    /* 0x801cfc4c */
    virtual ~TriggerArea() {}
};
extern "C" {
extern int sda13_m6a94;     /* how many paths exist */
void PointerBuffer_dtor(void *);
void Vec4Buffer_dtor(void *);
void Memory_Free(void *);
}
struct Path {
    short count;
    void *point, *line;
    ~Path() {
        Vec4Buffer_dtor(&point);
        PointerBuffer_dtor(&line);
        point = 0;
        line = 0;
        count = 0;
        sda13_m6a94--;
    }
};
static inline void Destroy(Path *p) {
    if (p) {
        p->~Path();
        Memory_Free(p);
    }
}
/* vtable 0x8033b2c4 */
struct Ent_FLAMMABLE_AREA : TriggerArea {
    Path *path;
    virtual void Start();    /* 0x8022c9f0 */
    virtual void Stop();    /* 0x8022cbcc */
    virtual void Trigger(EntityInterface *who);    /* 0x8022cca8 */
    virtual void OnMasterEnable();    /* 0x8022d004 */
    virtual void OnMasterDisable();    /* 0x8022d054 */
    virtual void OnEnable(int);    /* 0x8022d080 */
    virtual void OnDisable(int);    /* 0x8022d178 */
    virtual ~Ent_FLAMMABLE_AREA();
};
Ent_FLAMMABLE_AREA::~Ent_FLAMMABLE_AREA() {
    if (path) {
        Destroy(path);
        path = 0;
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(EntityInterface, AT(EntityInterface, target_id, Shared_Entity, target_id) && AT(EntityInterface, uid, Shared_Entity, uid) && AT(EntityInterface, x8, Shared_Entity, x8) &&
    AT(EntityInterface, parent, Shared_Entity, parent) && AT(EntityInterface, set_control_id, Shared_Entity, set_control_id) && AT(EntityInterface, ent_flags, Shared_Entity, ent_flags));
