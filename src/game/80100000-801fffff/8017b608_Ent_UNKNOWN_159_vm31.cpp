/* 8017b608 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__15Entity_8032DCE4Fv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct Vec4 { f32 x, y, z, w; };
struct Entity {    /* vtable 0x80316CF0; unnamed virtual functions are called by their table offset */
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void Trigger(Entity *who); virtual void f1C(); virtual void f20(); virtual void OnEnable();
    virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38();
    virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60();
    virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74();
    virtual void f78();
    virtual ~Entity() { x8 = 0; parent = 0; }    /* 0x8003ae8c */
    u16 x4, x6;
    int x8;
    Entity *parent;
    u16 x10;
    u8 enabled : 1, x12 : 7;
};
struct Entity_8031B858 : Entity {    /* vtable 0x8031B858; can be switched on and off */
    Entity *prev, *next;    /* list of the active ones, 0x80066840 */
    u8 active;
    virtual ~Entity_8031B858() {}    /* 0x8009a544 */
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
struct Entity_8032DCE4 : Entity_8031B858 {    /* vtable 0x8032DCE4 */
    Shot shot[6];
    virtual ~Entity_8032DCE4();
    virtual void f10(); /* 0x8017b684 */ virtual void Trigger(Entity *who); /* 0x8017b6bc */
    virtual void f1C(); /* 0x8017b750 */ virtual void f20(); /* 0x8017b78c */
    virtual void OnEnable(); /* 0x8017b840 */ virtual void OnDisable(); /* 0x8017b87c */
};
extern Entity_8032DCE4 *sda13_m6b50;    /* the only one there is */
extern "C" void fn_80268d78(void *);    /* frees memory */
inline void operator delete(void *p) { fn_80268d78(p); }
Entity_8032DCE4::~Entity_8032DCE4() {
    sda13_m6b50 = 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Entity, AT(Entity, x4, Shared_Entity, target_id) && AT(Entity, x6, Shared_Entity, uid) && AT(Entity, x8, Shared_Entity, x8) &&
    AT(Entity, parent, Shared_Entity, parent) && AT(Entity, x10, Shared_Entity, set_control_id) && AFTER(Entity, x10, Shared_Entity, ent_flags));
