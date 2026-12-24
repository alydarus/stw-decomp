/* __dt__18Ent_SET_USE_TARGETFv @ 801bfe14  EXACT GC/2.7 -O4,s (dtor-fam) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801bf0b4 forwards the EntityInterface pointer in r4 to 80067038. Slot +0x34 takes EntityInterface *. */
/* GC 8006901c names type 21 ET_SET_USE_TARGET. 80067ad0 case 21 uses 8026a3e8, which installs
   8032fc7c (OnDisable 801beff0, f34 801bf0a8, destructor 801bfe14). */
//CPP
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct EntityInterface {    /* vtable 0x80316CF0; unnamed virtual functions are called by their table offset */
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void Trigger(EntityInterface *who); virtual void f1C(); virtual void f20(); virtual void OnEnable();
    virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(EntityInterface *who); virtual void f38();
    virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60();
    virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74();
    virtual void f78();
    short a, b; int c, d; virtual ~EntityInterface() { c = 0; d = 0; } };
struct UpdateListEntity : EntityInterface { virtual ~UpdateListEntity() {} };
struct TriggerArea : UpdateListEntity { virtual void f1C(); /* 0x801cfbc4 */
    virtual void OnEnable(); /* 0x801cfc08 */
    virtual void f30(); /* 0x801cfc4c */
    virtual ~TriggerArea() {} };
struct Ent_SET_USE_TARGET : TriggerArea {
    virtual void f14(); /* 0x801bebc4 */
    virtual void f1C(); /* 0x801befac */
    virtual void f20(); /* 0x801befcc */
    virtual void OnEnable(); /* 0x801befd0 */
    virtual void OnDisable(); /* 0x801beff0 */
    virtual void f30(); /* 0x801bf068 */
    virtual void f34(EntityInterface *who); /* 0x801bf0a8 */
    virtual ~Ent_SET_USE_TARGET();
};
Ent_SET_USE_TARGET::~Ent_SET_USE_TARGET() {}
