/* 8002f608 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__10NamedOrderFv */
//CPP
#include "match/ctx.h"
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete[](void *p) { Memory_Free(p); }
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned short u16;
struct Script {
    virtual ~Script();
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Stop();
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
/* vtable 80313f40, name set by 8002f6f4 */
struct NamedOrder : CharacterOrder {
    char p10[0x54 - 0x10];
    char *name;
    Script *script;
    virtual ~NamedOrder();
};
NamedOrder::~NamedOrder() {
    if (name) {
        delete[] name;
        name = 0;
    }
    if (script) {
        script->Stop();
        delete script;
        script = 0;
    }
}
