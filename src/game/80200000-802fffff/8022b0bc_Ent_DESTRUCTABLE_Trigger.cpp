/* 8022b0bc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Trigger__16Ent_DESTRUCTABLEFP6Entity */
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
struct EntityManager {
    char p0[0xc];
    Entity **entity;
    u32 count;
};
extern "C" {
extern EntityManager D_8035b330;
u8 Entity_is_enabled(Entity *);       /* it and its parents are enabled */
void Entity_set_enabled(Entity *, int on);      /* Entity_set_enabled */
void EntityManager_trigger(EntityManager *, int id, Entity *by);     /* triggers an entity */
void fn_80066840(Entity *);     /* adds it to the list of active ones */
}
/* vtable 0x8033acb8 */
struct Ent_DESTRUCTABLE : UpdateListEntity {
    char p20[0x34 - 0x20];
    u32 x34;
    char p38[0x6c - 0x38];
    int x6c;
    char p70[0x90 - 0x70];
    f32 timer, delay;
    char p98[4];
    Character *taker;
    virtual void Trigger(Entity *by);
    void Destroy(Character *by);
};
/* the function 0x8022ae44, expanded here */
inline void Ent_DESTRUCTABLE::Destroy(Character *by) {
    x34 = 0;
    timer = 0.0f;
    Entity_set_enabled(this, 0);
    if (delay != 0.0f) EntityManager_trigger(&D_8035b330, x6c, this);
    if (!by) delay = 0.2f;
    fn_80066840(this);
    Update();
}
void Ent_DESTRUCTABLE::Trigger(Entity *by) {
    if (Entity_is_enabled(this) && x34) {
        Character *c = by ? by->AsCharacter() : 0;
        taker = c;
        Destroy(c);
    }
}
