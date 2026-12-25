/* Ent_ACT_CIVILIAN_PATROL_dtor @ 8003ab74  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Class: the loader switch of 80067ad0 sends entity type 164 to 8026fea0, which builds this class (vtable
   80313b5c); the Xbox build names type 164 ET_ACT_CIVILIAN_PATROL; its think tests the kind (+0x18) of its
   neighbours for the panic activity, 0x1e. dtor: slot +0x7c. */
//CPP
#include "match/ctx.h"
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned short u16;
/* vtable 80316cf0 */
struct EntityInterface : EntityBase {
    virtual int vm2();    /* +08 800666a4 */
    virtual ~EntityInterface() {
        x8 = 0;
        xc = 0;
    }
    u16 x4;     /* a halfword: sth 0x8003331c, lhz in 800341b4 */
    int x8, xc;
};
/* vtable 80311d24 */
struct Order : EntityInterface {
    virtual ~Order() {}
};
/* vtable 803145bc */
struct CharacterOrder : Order {
    virtual void Trigger(EntityInterface *who);    /* 0x8002eb34 */
    virtual ~CharacterOrder() {}
};
/* vtable 80313ca8 */
struct Order_80313ca8 : CharacterOrder {
    virtual ~Order_80313ca8() {}
};
/* vtable 80313b5c */
struct Ent_ACT_CIVILIAN_PATROL : Order_80313ca8 {
    virtual ~Ent_ACT_CIVILIAN_PATROL();
};
Ent_ACT_CIVILIAN_PATROL::~Ent_ACT_CIVILIAN_PATROL() {}
