/* 8002e324 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__14CharacterOrderFv */
/* Class table 803145bc: the class declares its destructor first, so the compiler writes the table with this source. */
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
    virtual ~CharacterOrder();
    virtual void Trigger(EntityInterface *who);    /* 0x8002eb34 */
};
CharacterOrder::~CharacterOrder() {}
