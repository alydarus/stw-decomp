/* Ent_UNKNOWN_106_dtor @ 80156248  EXACT GC/2.7 -O4,s (dtor-fam) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Both 80156248 and 801562d0 restore parent tables 803301e8 and 8031b858 before 80316cf0.
 * Vtable 0x80323e80 holds this function at +0x7c (destructor). The table is stored by the constructor 0x8014c408, whose only
 * caller 0x8026d788 is case 106 of the entity loader switch at 0x80067ad0 (table 0x80316e24). */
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
struct Entity_803301E8 : Entity_8031B858 { virtual void f1C(); /* 0x801cfbc4 */ virtual void OnEnable(); /* 0x801cfc08 */ virtual void f30(); /* 0x801cfc4c */ virtual ~Entity_803301E8() {} };    /* vtable 0x803301E8 */
struct Ent_UNKNOWN_106 : Entity_803301E8 { virtual void f0C(); /* 0x8014c508 */ virtual void f10(); /* 0x8014c4fc */ virtual ~Ent_UNKNOWN_106(); };
Ent_UNKNOWN_106::~Ent_UNKNOWN_106() {}
