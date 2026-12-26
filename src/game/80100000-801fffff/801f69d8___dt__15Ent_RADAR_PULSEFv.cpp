/* 801f69d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__15Ent_RADAR_PULSEFv; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Class table 80331e68: the class declares its destructor first, so the compiler writes the table with this source. */
/* GC 8006901c names type 119 ET_RADAR_PULSE. Factory 8026e0c0 installs 80331e68 (80331ee4 -> 801f69d8).
   801f63b8 allocates +20/+28/+30 with labels at 803036ab/bd/d0: radar pulse times, timers and targets. */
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
struct Ent_RADAR_PULSE : UpdateListEntity {    /* vtable 0x80331E68 */
    virtual ~Ent_RADAR_PULSE();
    FloatArray times;
    FloatArray timers;
    IndexArray targets;
    virtual void Start();                             /* +10 801f67a4 */
    virtual void Stop();                              /* +14 801f67b0 */
    virtual void Trigger(EntityInterface *);          /* +18 801f65d8 */
    virtual void OnMasterEnable();                    /* +1c 801f67f0 */
    virtual void OnMasterDisable();                   /* +20 801f681c */
    virtual void OnEnable(int);                       /* +24 801f6848 */
    virtual void OnDisable(int);                      /* +28 801f6874 */
    virtual void Think();                             /* +120 801f66e0 */
    virtual void EnabledChanged();                    /* +12c 801f64b0 */
};
Ent_RADAR_PULSE::~Ent_RADAR_PULSE() {
}
