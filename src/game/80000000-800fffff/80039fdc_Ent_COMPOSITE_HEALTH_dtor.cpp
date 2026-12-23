/* Ent_COMPOSITE_HEALTH_dtor @ 80039fdc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Class: the loader switch of 80067ad0 sends entity type 217 to 80271ec0, which builds this class (vtable
   80311e94); the Xbox build names type 217 ET_COMPOSITE_HEALTH; 80039c74 adds up the maximum health of its five
   targets. dtor: slot +0x7c. */
//CPP
#include "match/ctx.h"
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned short u16;
/* destructor 80014400 */
struct Item_80014400 {
    int x0, x4;
    ~Item_80014400();
};
/* vtable 80316cf0 */
struct Entity {
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void Trigger(Entity *who); virtual void f1C(); virtual void f20(); virtual void OnEnable();
    virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38();
    virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60();
    virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74();
    virtual void f78();
    virtual ~Entity() {
        x8 = 0;
        xc = 0;
    }
    u16 x4;     /* a halfword: sth 0x8003331c, lhz in 800341b4 */
    int x8, xc;
};
/* vtable 80311d24 */
struct Order : Entity {
    virtual ~Order() {}
};
/* vtable 803145bc */
struct Order_803145bc : Order {
    virtual void Trigger(Entity *who);    /* 0x8002eb34 */
    virtual ~Order_803145bc() {}
};
/* vtable 80311e94 */
struct Ent_COMPOSITE_HEALTH : Order_803145bc {
    char p10[0x68 - 0x10];
    Item_80014400 items[5];
    virtual ~Ent_COMPOSITE_HEALTH();
};
Ent_COMPOSITE_HEALTH::~Ent_COMPOSITE_HEALTH() {}
