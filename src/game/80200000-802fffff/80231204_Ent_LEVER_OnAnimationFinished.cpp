/* 80231204 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func OnAnimationFinished__9Ent_LEVERFv */
//CPP
#include "match/ctx.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct Entity;
struct Character;
/* vtable 0x80316cf0 */
struct Entity {
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void Trigger(Entity *by);       /* +0x18, called by 0x80066f40 */
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30();
    virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78();
    virtual ~Entity();                      /* +0x7c */
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90();
    virtual void Reset();                   /* +0x94 */
    virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual Character *AsCharacter();       /* +0xb0, 0 for anything else */
    virtual void vb4(); virtual void vb8(); virtual void vbc(); virtual void vc0(); virtual void vc4(); virtual void vc8();
    virtual void vcc(); virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc(); virtual void ve0();
    virtual void ve4(); virtual void ve8(); virtual void vec(); virtual void vf0(); virtual void vf4(); virtual void vf8();
    virtual void vfc(); virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10c(); virtual void v110();
    virtual void v114(); virtual void v118(); virtual void v11c();
    u16 x4, x6;
    void *x8;
    Entity *parent;
    u16 x10;
    u8 x12;
};
/* vtable 0x8031b858 */
struct UpdateListEntity : Entity {
    virtual void Update();                  /* +0x120 */
    virtual void Added();                   /* +0x124 */
    virtual void Removed();                 /* +0x128 */
    UpdateListEntity *prev, *next;
    u8 active;
};
/* what a character is doing; vtable 0x80311d24 */
struct Order : Entity {
    char p14[0x20 - 0x14];
    Character *owner;
};
struct Vec4 { f32 x, y, z, w; };
struct Sound;
/* vtable 0x8033bbdc */
struct Lever : UpdateListEntity {
    char p20[0x28 - 0x20];
    Order *order;
    Entity *user;
    char p30[0x38 - 0x30];
    Vec4 position;
    char p48[0x58 - 0x48];
    int kind;
    int x5c;
    int once;           /* 1: can only be used once */
    char p64[0x78 - 0x64];
    int body;
    u8 x7c, busy;
    u32 uses;
    int body2;
    u8 on;
    f32 x8c;
    Sound *sound;
};
extern "C" void Entity_trigger_target(Entity *, Entity *);
/* called through the thunk 0x80231618 (r3 - 0x24): a virtual function of the base class at +0x24, left out above */
extern "C" void OnAnimationFinished__9Ent_LEVERFv(Lever *l) {
    l->busy = 0;
    if (l->on) {
        l->on = 0;
        if (l->user && l->kind == 1) l->user->AsCharacter();
    } else if (l->x7c) {
        l->uses++;
        Entity_trigger_target(l, l);
    }
}
