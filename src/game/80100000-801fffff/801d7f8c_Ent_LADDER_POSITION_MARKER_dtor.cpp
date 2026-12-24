/* __dt__26Ent_LADDER_POSITION_MARKERFv @ 801d7f8c  EXACT GC/2.7 -O4,s (dtor-fam) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 78 to 8026c6d0, which builds this class (vtable 80330dfc);
   8006901c holds "ET_LADDER_POSITION_MARKER" for the same number, and so does the Xbox build.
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
struct Ent_POSITION_MARKER : EntityInterface { virtual void f10(); /* 0x801d80f4 */ virtual void f14(); /* 0x801d80f8 */ virtual void Trigger(EntityInterface *who); /* 0x801d80fc */ virtual void f1C(); /* 0x801d8104 */ virtual void f20(); /* 0x801d8108 */ virtual ~Ent_POSITION_MARKER() {} };
struct Ent_LADDER_POSITION_MARKER : Ent_POSITION_MARKER { virtual ~Ent_LADDER_POSITION_MARKER(); };
Ent_LADDER_POSITION_MARKER::~Ent_LADDER_POSITION_MARKER() {}
