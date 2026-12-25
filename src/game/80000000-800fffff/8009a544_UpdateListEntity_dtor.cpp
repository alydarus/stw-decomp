/* 8009a544 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__16UpdateListEntityFv */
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
    virtual ~UpdateListEntity();
};
UpdateListEntity::~UpdateListEntity() {}
