/* Ent_PRELOAD_ANIM_STREAM_dtor @ 802262a8  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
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
    short a, b; int c, d; int e; virtual ~EntityInterface() { c = 0; d = 0; } };
extern "C" void Memory_Free(void *);
struct Ent_PRELOAD_ANIM_STREAM : EntityInterface { void *arr[4]; virtual void f10(); /* 0x80226618 */ virtual void Trigger(EntityInterface *who); /* 0x80226644 */ virtual void f1C(); /* 0x80226694 */ virtual void f20(); /* 0x802267e0 */ virtual void OnEnable(); /* 0x8022692c */ virtual void OnDisable(); /* 0x80226a78 */ virtual ~Ent_PRELOAD_ANIM_STREAM(); };
Ent_PRELOAD_ANIM_STREAM::~Ent_PRELOAD_ANIM_STREAM() { unsigned i; for (i = 0; i < 4; i++) { if (arr[i]) { Memory_Free(arr[i]); arr[i] = 0; } } }
