/* 8028d008 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__12Ent_CUTSCENEFv */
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
struct UpdateListEntity : EntityInterface {    /* vtable 0x8031B858 */
    virtual ~UpdateListEntity() {}    /* 0x8009a544 */
    int x14, x18;
    u8 x1c;
};
struct Effect { virtual ~Effect(); };
struct Ent_CUTSCENE : UpdateListEntity {    /* vtable 0x8033FDDC, entity type 101 */
    char p20[0x1c];
    Effect *first, *second;
    virtual void Start();    /* 0x8028d180 */
    virtual void Trigger(EntityInterface *who);    /* 0x8028d190 */
    virtual ~Ent_CUTSCENE();
};
Ent_CUTSCENE::~Ent_CUTSCENE() {
    if (first) {
        delete first;
        first = 0;
    }
    if (second) {
        delete second;
        second = 0;
    }
}
