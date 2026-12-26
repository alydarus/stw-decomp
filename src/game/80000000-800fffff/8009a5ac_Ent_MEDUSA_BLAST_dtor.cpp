/* 8009a5ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__16Ent_MEDUSA_BLASTFv */
/* Class table 8031b72c: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Effect {
    virtual ~Effect();
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Stop();    /* vtable slot +0x1c */
};
struct Ent_MEDUSA_BLAST : UpdateListEntity {    /* vtable 0x8031B72C */
    virtual ~Ent_MEDUSA_BLAST();
    char p20[0x30];
    Effect *effect;
    virtual void Start();                             /* +10 80098e98 */
    virtual void Stop();                              /* +14 80098ec4 */
    virtual void Trigger(EntityInterface *);          /* +18 80099928 */
    virtual void OnMasterEnable();                    /* +1c 8009a670 */
    virtual void OnMasterDisable();                   /* +20 8009a674 */
    virtual void OnDisable(int);                      /* +28 80098f80 */
    virtual void reset(int);                          /* +30 80098f24 */
    virtual void ResetState();                        /* +94 80098ef0 */
    virtual V *GetPosition();                         /* +98 8009a678 */
    virtual void Think();                             /* +120 80099ad0 */
};
Ent_MEDUSA_BLAST::~Ent_MEDUSA_BLAST() {
    if (effect) {
        effect->Stop();
        delete effect;
        effect = 0;
    }
}
