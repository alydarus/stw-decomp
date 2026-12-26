/* 801f6a88 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__14Ent_RADAR_DOTSFv; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Class table 80331f98: the class declares its destructor first, so the compiler writes the table with this source. */
/* GC 80067ad0 case 125 -> 8026e3f4 -> 801f5d7c installs 80331f98 (destructor 801f6a88).
   Xbox 0x138791[125] -> 0x1372f4, ET_RADAR_DOTS at 0x2a5708, agrees with the GC labels at 8030366c/7e/94 for targets, HP counters and pulse timers. */
//CPP
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct FloatArray {
    f32 *data;
    int size;
    void Free();    /* 0x80049bd8 */
    ~FloatArray() { Free(); }
};
struct IndexArray {
    EntityInterface **data;
    int size;
    void Free();    /* 0x8006b834 */
    ~IndexArray() { Free(); }
};
struct Ent_RADAR_DOTS : UpdateListEntity {    /* vtable 0x80331F98 */
    virtual ~Ent_RADAR_DOTS();
    int x20, x24;
    IndexArray targets;
    IndexArray hpCounters;
    FloatArray pulseTimers;
    virtual void Start();                             /* +10 801f62bc */
    virtual void Stop();                              /* +14 801f62c8 */
    virtual void Trigger(EntityInterface *);          /* +18 801f5f28 */
    virtual void OnMasterEnable();                    /* +1c 801f6308 */
    virtual void OnMasterDisable();                   /* +20 801f6334 */
    virtual void OnEnable(int);                       /* +24 801f6360 */
    virtual void OnDisable(int);                      /* +28 801f638c */
    virtual void minus(int);                          /* +34 801f5f68 */
    virtual void Think();                             /* +120 801f6194 */
    virtual void EnabledChanged();                    /* +12c 801f5f8c */
};
Ent_RADAR_DOTS::~Ent_RADAR_DOTS() {
}
