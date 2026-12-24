/* 8022c578 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__18Ent_FLAMMABLE_AREAFv */
//CPP
#include "match/ctx.h"
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned short u16;
/* vtable 0x80316cf0; unnamed virtual functions are called by their table offset */
struct EntityInterface {
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void Trigger(EntityInterface *who); virtual void f1C(); virtual void f20(); virtual void OnEnable();
    virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38();
    virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60();
    virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74();
    virtual void f78();
    virtual ~EntityInterface() {
        x8 = 0;
        parent = 0;
    }
    u16 x4, x6;
    void *x8;
    EntityInterface *parent;
    u16 x10;
    u8 x12;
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
    virtual void f1C();    /* 0x801cfbc4 */
    virtual void OnEnable();    /* 0x801cfc08 */
    virtual void f30();    /* 0x801cfc4c */
    virtual ~TriggerArea() {}
};
extern "C" {
extern int sda13_m6a94;     /* how many paths exist */
void PointerBuffer_dtor(void *);
void Vec4Buffer_dtor(void *);
void fn_80268d78(void *);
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
        fn_80268d78(p);
    }
}
/* vtable 0x8033b2c4 */
struct Ent_FLAMMABLE_AREA : TriggerArea {
    Path *path;
    virtual void f10();    /* 0x8022c9f0 */
    virtual void f14();    /* 0x8022cbcc */
    virtual void Trigger(EntityInterface *who);    /* 0x8022cca8 */
    virtual void f1C();    /* 0x8022d004 */
    virtual void f20();    /* 0x8022d054 */
    virtual void OnEnable();    /* 0x8022d080 */
    virtual void OnDisable();    /* 0x8022d178 */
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
SAME_LAYOUT(EntityInterface, AT(EntityInterface, x4, Shared_Entity, target_id) && AT(EntityInterface, x6, Shared_Entity, uid) && AT(EntityInterface, x8, Shared_Entity, x8) &&
    AT(EntityInterface, parent, Shared_Entity, parent) && AT(EntityInterface, x10, Shared_Entity, set_control_id) && AT(EntityInterface, x12, Shared_Entity, ent_flags));
