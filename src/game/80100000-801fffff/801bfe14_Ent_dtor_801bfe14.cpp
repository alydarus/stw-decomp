/* Ent_dtor_801bfe14 @ 801bfe14  EXACT GC/2.7 -O4,s (dtor-fam) - worker B */
//CPP
struct B {    /* vtable 0x80316CF0; unnamed virtual functions are called by their table offset */
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void Trigger(B *who); virtual void f1C(); virtual void f20(); virtual void OnEnable();
    virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38();
    virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60();
    virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74();
    virtual void f78();
    short a, b; int c, d; virtual ~B() { c = 0; d = 0; } };
struct C2_801bfe14 : B { virtual ~C2_801bfe14() {} };
struct C1_801bfe14 : C2_801bfe14 { virtual void f1C(); /* 0x801cfbc4 */ virtual void OnEnable(); /* 0x801cfc08 */ virtual void f30(); /* 0x801cfc4c */ virtual ~C1_801bfe14() {} };
struct C0_801bfe14 : C1_801bfe14 { virtual void f14(); /* 0x801bebc4 */ virtual void f1C(); /* 0x801befac */ virtual void f20(); /* 0x801befcc */ virtual void OnEnable(); /* 0x801befd0 */ virtual void OnDisable(); /* 0x801beff0 */ virtual void f30(); /* 0x801bf068 */ virtual void f34(); /* 0x801bf0a8 */ virtual ~C0_801bfe14(); };
C0_801bfe14::~C0_801bfe14() {}
