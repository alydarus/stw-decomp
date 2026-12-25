/* Ent_COMPOSITE_HEALTH_dtor @ 80039fdc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Class: the loader switch of 80067ad0 sends entity type 217 to 80271ec0, which builds this class (vtable
   80311e94); the Xbox build names type 217 ET_COMPOSITE_HEALTH; 80039c74 adds up the maximum health of its five
   targets. dtor: slot +0x7c. */
//CPP
#include "match/ctx.h"
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned short u16;
/* destructor 80014400 */
struct CharacterRef {
    int x0, x4;
    ~CharacterRef();
};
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
/* vtable 80311e94 */
struct Ent_COMPOSITE_HEALTH : CharacterOrder {
    char p10[0x68 - 0x10];
    CharacterRef items[5];
    virtual ~Ent_COMPOSITE_HEALTH();
};
Ent_COMPOSITE_HEALTH::~Ent_COMPOSITE_HEALTH() {}
