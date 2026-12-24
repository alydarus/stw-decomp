/* __dt__19Ent_SPATIAL_TRIGGERFv @ 801d011c  EXACT GC/2.7 -O4,s (dtor-fam) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 59 to 8026bcc8, which builds this class (vtable 803300b0);
   the Xbox build names type 59 ET_SPATIAL_TRIGGER.
   Destructor: slot +0x7c of that vtable. */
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
struct UpdateListEntity : EntityInterface { virtual ~UpdateListEntity() {} };    /* vtable 0x8031B858 */
struct TriggerArea : UpdateListEntity { virtual void f1C(); /* 0x801cfbc4 */ virtual void OnEnable(); /* 0x801cfc08 */ virtual void f30(); /* 0x801cfc4c */ virtual ~TriggerArea() {} };    /* vtable 0x803301E8 */
struct Ent_SPATIAL_TRIGGER : TriggerArea { virtual void f10(); /* 0x801cfcd4 */ virtual void Trigger(EntityInterface *who); /* 0x801cfd40 */ virtual void f1C(); /* 0x801cfe68 */ virtual void f20(); /* 0x801cfeac */ virtual void OnEnable(); /* 0x801cfecc */ virtual void OnDisable(); /* 0x801cff10 */ virtual ~Ent_SPATIAL_TRIGGER(); };
Ent_SPATIAL_TRIGGER::~Ent_SPATIAL_TRIGGER() {}
