/* 801f5704 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__13Ent_STOPWATCHFv */
/* Class table 803320c8: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Child { virtual ~Child(); };
extern "C" void Free__10FloatArrayFv(void *);
extern "C" void Free__10IndexArrayFv(void *);
struct M1 { int a, b; ~M1() { Free__10FloatArrayFv(this); } };
struct M2 { int a; ~M2() { Free__10IndexArrayFv(this); } };
struct Ent_STOPWATCH : UpdateListEntity {
    virtual ~Ent_STOPWATCH();
    char p[0x2c - 0x20];
    Child *x2c[6];
    M1 x44;
    M2 x4c;
    virtual void Start();                             /* +10 801f5c24 */
    virtual void Stop();                              /* +14 801f5c50 */
    virtual void Trigger(EntityInterface *);          /* +18 801f5958 */
    virtual void OnMasterEnable();                    /* +1c 801f5ccc */
    virtual void OnMasterDisable();                   /* +20 801f5cf8 */
    virtual void OnEnable(int);                       /* +24 801f5d24 */
    virtual void OnDisable(int);                      /* +28 801f5d50 */
    virtual void minus(int);                          /* +34 801f5984 */
    virtual void Think();                             /* +120 801f59a4 */
    virtual void EnabledChanged();                    /* +12c 801f5ba8 */
};
Ent_STOPWATCH::~Ent_STOPWATCH() {
    int i;
    for (i = 0; i < 6; i++) {
        if (x2c[i]) {
            delete x2c[i];
            x2c[i] = 0;
        }
    }
}
