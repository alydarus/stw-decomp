/* 801beff0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func OnDisable__18Ent_SET_USE_TARGETFv; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8006901c names type 21 ET_SET_USE_TARGET. 80067ad0 case 21 uses 8026a3e8, which installs
   8032fc7c (OnDisable 801beff0, f34 801bf0a8, destructor 801bfe14).
   801be988 resolves +88 into +a8. 801bebd4 switches on +a0 and uses +a8 for the clip sequence. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Entity {    /* vtable 0x80316CF0; unnamed virtual functions are called by their table offset */
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void Trigger(Entity *who); virtual void f1C(); virtual void f20(); virtual void OnEnable();
    virtual void OnDisable();
    u16 x4, x6;
    int x8;
    Entity *parent;
    u16 x10;
    u8 enabled : 1, x12 : 7;
};
struct UpdateListEntity : Entity {    /* vtable 0x8031B858; can be switched on and off */
    Entity *prev, *next;    /* list of the active ones, 0x80066840 */
    u8 active;
};
extern u32 D_804575a0[];
extern "C" {
void Entity_remove_from_update_list(Entity *);    /* switches an entity off */
u8 UseClip_IsCurrentCutscene(Entity *);
}
struct Ent_SET_USE_TARGET : UpdateListEntity {    /* vtable 0x8032FC7C */
    char p20[0x68];
    u32 markerId;    /* number of an entity, or 0 */
    char p8c[0x14];
    u32 state;
    char pa4[4];
    Entity *marker;
    virtual void OnDisable();
    bool IsIdle() {
        if (!state || !marker || !D_804575a0[0] || !UseClip_IsCurrentCutscene(marker)) return true;
        return false;
    }
};
void Ent_SET_USE_TARGET::OnDisable() {
    if (IsIdle()) Entity_remove_from_update_list(this);
}
