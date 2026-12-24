/* Ent_HEALTH_BAR_dtor @ 801f6ba4  EXACT GC/2.7 -O4,s (dtor-fam) - worker B */
//CPP
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
struct EntityInterface {    /* vtable 0x80316CF0; unnamed virtual functions are called by their table offset */
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void Trigger(EntityInterface *who); virtual void f1C(); virtual void f20(); virtual void OnEnable();
    virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38();
    virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60();
    virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74();
    virtual void f78();
    short a, b; int c, d; virtual ~EntityInterface() { c = 0; d = 0; } };
struct Ent_HEALTH_BAR : EntityInterface { virtual void f10(); /* 0x801f5250 */ virtual void f14(); /* 0x801f5254 */ virtual void Trigger(EntityInterface *who); /* 0x801f50c4 */ virtual void f1C(); /* 0x801f5294 */ virtual void f20(); /* 0x801f52c0 */ virtual void OnEnable(); /* 0x801f52ec */ virtual void OnDisable(); /* 0x801f5318 */ virtual ~Ent_HEALTH_BAR(); };
Ent_HEALTH_BAR::~Ent_HEALTH_BAR() {}
