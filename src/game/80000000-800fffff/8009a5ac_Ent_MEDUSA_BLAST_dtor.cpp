/* 8009a5ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__16Ent_MEDUSA_BLASTFv */
//CPP
#include "match/ctx.h"
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
    virtual ~EntityInterface() {
        x8 = 0;
        xc = 0;
    }
    int x4;
    void *x8, *xc;
    int x10;
};
struct UpdateListEntity : EntityInterface {    /* vtable 0x8031B858 */
    virtual ~UpdateListEntity() {}    /* 0x8009a544 */
};
struct Effect {
    virtual ~Effect();
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Stop();    /* vtable slot +0x1c */
};
struct Ent_MEDUSA_BLAST : UpdateListEntity {    /* vtable 0x8031B72C */
    char p14[0x3c];
    Effect *effect;
    virtual void Start();    /* 0x80098e98 */
    virtual void Stop();    /* 0x80098ec4 */
    virtual void Trigger(EntityInterface *who);    /* 0x80099928 */
    virtual void OnMasterEnable();    /* 0x8009a670 */
    virtual void OnMasterDisable();    /* 0x8009a674 */
    virtual void OnDisable(int);    /* 0x80098f80 */
    virtual void reset(int);    /* 0x80098f24 */
    virtual ~Ent_MEDUSA_BLAST();
};
Ent_MEDUSA_BLAST::~Ent_MEDUSA_BLAST() {
    if (effect) {
        effect->Stop();
        delete effect;
        effect = 0;
    }
}
