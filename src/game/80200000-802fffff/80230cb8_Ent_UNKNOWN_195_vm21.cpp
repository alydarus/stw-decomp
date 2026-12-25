/* 80230cb8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Trigger__5LeverFP6Entity */
//CPP
#include "match/ctx.h"
#include "include/shared/entity_base.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct Character;
/* vtable 0x80316cf0 */
struct EntityInterface : EntityBase {
    virtual int vm2();    /* +08 800666a4 */
    virtual ~EntityInterface();                      /* +0x7c */
#include "include/shared/entity_interface_slots.h"
    u16 x4, x6;
    void *x8;
    EntityInterface *parent;
    u16 x10;
    u8 x12;
};
/* vtable 0x8031b858 */
struct UpdateListEntity : EntityInterface {
    virtual void Think();                  /* +0x120 */
    virtual void OnAdded();                   /* +0x124 */
    virtual void OnRemoved();                 /* +0x128 */
    UpdateListEntity *prev, *next;
    u8 active;
};
/* what a character is doing; vtable 0x80311d24 */
struct Order : EntityInterface {
    char p14[0x20 - 0x14];
    Character *owner;
};
struct EntityManager {
    char p0[0xc];
    EntityInterface **entity;
    u32 count;
};
struct Vec4 { f32 x, y, z, w; };
struct Sound {
    virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(const Vec4 *, int);
};
/* vtable 0x8033bbdc */
struct Ent_LEVER : UpdateListEntity {
    char p20[0x28 - 0x20];
    Order *order;
    EntityInterface *user;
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
    virtual void Start();                       /* +10 80230c90 */
    virtual void minus(int);                    /* +34 80230ddc */
    virtual ~Ent_LEVER();                       /* +7c 80230890 */
    virtual void vm34();                        /* +88 80230cb4 */
    virtual u8 *Load(u8 *);                     /* +8c 80231380 */
    virtual u8 *Save(u8 *, int *);              /* +90 80231490 */
    virtual V *GetPosition();                   /* +98 80231620 */
    virtual u8 CanUse(void *);                  /* +108 80231288 */
    virtual void Think();                       /* +120 80231124 */
    virtual void Trigger(EntityInterface *by);
};
extern "C" {
extern EntityManager D_8035b330;
u8 Entity_is_enabled(EntityInterface *);       /* it and its parents are enabled */
void EntityManager_trigger(EntityManager *, int id, EntityInterface *by);     /* triggers an entity */
void Character_SetOrder(Character *, Order *, u8);     /* gives it the order */
void fn_8015f5b0(Sound **);
void fn_80230ec4(Ent_LEVER *);
}
void Ent_LEVER::Trigger(EntityInterface *by) {
    if (Entity_is_enabled(this) && !busy && !(once == 1 && uses)) {
        if (by) {
            fn_8015f5b0(&sound);
            if (sound) sound->v14(&position, 0);
            order->ResetState();
            Character *c = (Character *)by->GetCharacter();
            if (c) {
                order->ResetState();
                order->owner = c;
                Character_SetOrder(c, order, 1);
            } else {
                fn_80230ec4(this);
                x7c = 1;
            }
        }
        user = by;
        if (!on) EntityManager_trigger(&D_8035b330, x5c, by);
    }
}
