/* __dt__11Ent_SHOOTERFv @ 801d589c  EXACT GC/2.7 -O4,s (dtor-fam) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 118 to 8026df6c, which builds this class (vtable 80330b7c);
   the Xbox build names type 118 ET_SHOOTER.
   Destructor: slot +0x7c of that vtable. */
//CPP
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct EntityInterface {    /* vtable 0x80316CF0; unnamed virtual functions are called by their table offset */
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void Trigger(EntityInterface *who); virtual void f1C(); virtual void f20(); virtual void OnEnable();
    virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38();
    virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60();
    virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74();
    virtual void f78();
    short a, b; int c, d; virtual ~EntityInterface() { c = 0; d = 0; } };
struct UpdateListEntity : EntityInterface { virtual ~UpdateListEntity() {} };    /* vtable 0x8031B858 */
struct Ent_SHOOTER : UpdateListEntity { virtual void f10(); /* 0x801d5954 */ virtual void f14(); /* 0x801d5958 */ virtual void Trigger(EntityInterface *who); /* 0x801d49b0 */ virtual void f1C(); /* 0x801d4a00 */ virtual void f20(); /* 0x801d4a20 */ virtual void OnEnable(); /* 0x801d4a40 */ virtual void OnDisable(); /* 0x801d4a60 */ virtual ~Ent_SHOOTER(); };
Ent_SHOOTER::~Ent_SHOOTER() {}
