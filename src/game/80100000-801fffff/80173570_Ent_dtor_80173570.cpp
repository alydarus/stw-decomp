/* Ent_dtor_80173570 @ 80173570  EXACT GC/2.7 -O4,s (dtor-fam) - worker B */
//CPP
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
struct Entity {    /* vtable 0x80316CF0; unnamed virtual functions are called by their table offset */
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void Trigger(Entity *who); virtual void f1C(); virtual void f20(); virtual void OnEnable();
    virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38();
    virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60();
    virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74();
    virtual void f78();
    short a, b; int c, d; virtual ~Entity() { c = 0; d = 0; } };
struct Entity_8031B858 : Entity { virtual ~Entity_8031B858() {} };    /* vtable 0x8031B858 */
struct C0_80173570 : Entity_8031B858 { virtual void Trigger(Entity *who); /* 0x801735e8 */ virtual void f1C(); /* 0x801737a0 */ virtual void f20(); /* 0x801737dc */ virtual void OnEnable(); /* 0x801737fc */ virtual void OnDisable(); /* 0x80173838 */ virtual ~C0_80173570(); };
C0_80173570::~C0_80173570() {}
