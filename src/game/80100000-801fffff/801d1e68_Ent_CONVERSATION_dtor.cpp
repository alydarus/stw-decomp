/* __dt__16Ent_CONVERSATIONFv @ 801d1e68  EXACT GC/2.7 -O4,s (dtor-fam) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 182 to 80270a04, which builds this class (vtable 803306d8);
   the Xbox build names type 182 ET_CONVERSATION.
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
struct Ent_CONVERSATION : EntityInterface { virtual void Trigger(EntityInterface *who); /* 0x801d1ef8 */ virtual void f1C(); /* 0x801d2030 */ virtual void f20(); /* 0x801d2098 */ virtual void OnEnable(); /* 0x801d2100 */ virtual void OnDisable(); /* 0x801d2168 */ virtual ~Ent_CONVERSATION(); };
Ent_CONVERSATION::~Ent_CONVERSATION() {}
