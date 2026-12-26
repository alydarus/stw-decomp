/* 8028e07c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func __dt__16Ent_MOCAP_ENTITYFv */
/* Class table 803403dc: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"

// variant 3:  / for (u32 i = 0; i < 4; i++) { 
extern "C" void Memory_Free(void *);
struct V { virtual ~V(); };
struct Ent_MOCAP_ENTITY;
extern Ent_MOCAP_ENTITY *sda13_m6040;
struct Ent_MOCAP_ENTITY : UpdateListEntity {
    virtual ~Ent_MOCAP_ENTITY();
    char pad[0x34 - 0x20];
    void *arr[4];
    V *v;
    void operator delete(void *p) { Memory_Free(p); }
    virtual void Start();                             /* +10 8028e2f0 */
    virtual void Stop();                              /* +14 8028e338 */
    virtual void Trigger(EntityInterface *);          /* +18 8028e35c */
    virtual void OnMasterEnable();                    /* +1c 8028e604 */
    virtual void OnMasterDisable();                   /* +20 8028e624 */
    virtual void OnEnable(int);                       /* +24 8028e644 */
    virtual void OnDisable(int);                      /* +28 8028e664 */
    virtual void ResetState();                        /* +94 8028e39c */
    virtual void Think();                             /* +120 8028e3c0 */
};
Ent_MOCAP_ENTITY::~Ent_MOCAP_ENTITY() {
    if (sda13_m6040 == this) sda13_m6040 = 0;
    if (v) delete v;
    for (u32 i = 0; i < 4; i++) { if (arr[i]) { Memory_Free(arr[i]); arr[i] = 0; } }
}
