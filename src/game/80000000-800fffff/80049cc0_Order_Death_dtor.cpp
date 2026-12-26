/* Order_Death_dtor @ 80049cc0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80338960. Set by 80206180, 80206898 and other constructors. */
#include "match/ctx.h"
#include "include/shared/entity_base.h"

struct CharacterOrder;
/* class table 0x80316cf0 */
struct EntityInterface : EntityBase {
    virtual int vm2();             /* 0x800666a4 */
    virtual ~EntityInterface() { x8 = 0; xc = 0; }
#include "include/shared/entity_interface_slots.h"
    int x4, x8, xc;
    void operator delete(void *) {}    /* the DOL has no delete test */
};
/* class table 0x80311d24 */
struct Order : EntityInterface {
    virtual ~Order() {}
    virtual void ResetState();     /* 0x8002e3dc */
    virtual u8 IsLastingAct();     /* 0x8002e3e0 */
};
/* class table 0x803145bc */
struct CharacterOrder : Order {
    virtual void Trigger(EntityInterface *);    /* 0x8002eb34 */
    virtual ~CharacterOrder() {}
#include "include/shared/character_order_slots.h"
};
struct Order_Death : CharacterOrder {
    virtual ~Order_Death();
    virtual void ResetState();                                    /* 0x80206204 */
    virtual void Think();                                         /* 0x80206254 */
    virtual void OnEnter(EntityInterface *);                      /* 0x80206690 */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);    /* 0x8020680c */
    virtual void SetTarget(void);                                 /* 0x801ce93c; from here on new slots, +0x14c .. +0x15c */
    virtual int GetTarget(void);                                  /* 0x801ce948 */
    virtual void *FindMark(void);                                 /* 0x801ce940 */
    virtual int IsTimeUp(void);                                   /* 0x801ce950 */
    virtual f32 GetTimer(void);                                   /* 0x802083cc */
};
Order_Death::~Order_Death() {}
