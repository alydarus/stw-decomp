/* Ent_ACT_KILLZONE_dtor @ 801da2fc  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct CharacterOrder;
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
    virtual ~EntityInterface() { x8 = 0; xc = 0; }
#include "include/shared/entity_interface_slots.h"
    int x4, x8, xc;
};
struct Order : EntityInterface {    /* vtable 0x80311D24 */
    virtual ~Order() {}
    virtual void ResetState();     /* 0x8002e3dc */
    virtual u8 IsLastingAct();     /* 0x8002e3e0 */
};
struct CharacterOrder : Order {    /* vtable 0x803145BC */
    char pad[0x44];
    virtual void Trigger(EntityInterface *);    /* 0x8002eb34 */
    virtual ~CharacterOrder() {}
#include "include/shared/character_order_slots.h"
};
struct Character;
/* the listener interface at +0x54, as in 801d9cf8 */
struct TargetListener {
    virtual void notify(Character *, f32 *, f32) = 0;
    virtual int target_mode() = 0;
    virtual int target_uid() = 0;
    virtual bool picks_target() = 0;
};
struct Ent_ACT_KILLZONE : CharacterOrder, TargetListener {
    virtual ~Ent_ACT_KILLZONE();
    virtual void notify(Character *, f32 *, f32);    /* 0x801d9b6c, stub 0x801da26c */
    virtual int target_mode();
    virtual int target_uid();
    virtual bool picks_target();                /* 0x801d9cf8 */
    virtual void ResetState();                 /* 0x801da38c */
    virtual void Think();                      /* 0x801d9bc8 */
    virtual void OnEnter(EntityInterface *);   /* 0x801d9d20 */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);    /* 0x801d9e4c */
};
Ent_ACT_KILLZONE::~Ent_ACT_KILLZONE() {}
