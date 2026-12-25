/* 8028f754 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__16Ent_PLAYER_BLOCKFv */
//CPP
#include "match/ctx.h"
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

typedef unsigned char u8;
typedef unsigned short u16;
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
    virtual ~EntityInterface() {
        x8 = 0;
        xc = 0;
    }
    u16 x4, x6;
    void *x8, *xc;
    u16 x10;
    u8 x12a : 1, x12b : 1;
};
struct HittableObject : EntityInterface {    /* vtable 0x8033AA88 */
    virtual ~HittableObject();    /* 0x8022a320 */
};
struct Ent_PLAYER_BLOCK : HittableObject {    /* vtable 0x80340628, entity type 211 */
    virtual ~Ent_PLAYER_BLOCK();
};
Ent_PLAYER_BLOCK::~Ent_PLAYER_BLOCK() {}
