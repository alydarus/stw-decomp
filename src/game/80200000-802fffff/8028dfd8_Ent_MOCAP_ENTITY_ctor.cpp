/* 8028dfd8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__16Ent_MOCAP_ENTITYFv */
//CPP
#include "match/ctx.h"

/* constructor of entity type 199; the maker at 0x802715cc gives it 0x50 bytes, 0x8028e168 fills it */
typedef unsigned char u8;
typedef unsigned short u16;
struct EntityBase {    /* vtable 0x80314708 */
    EntityBase() {}
    virtual ~EntityBase();
};
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0; its other virtual functions are left out */
    u16 x4, x6;
    void *x8, *xc;
    u16 x10;
    u8 x12a : 1, x12b : 1;
    EntityInterface() : x4(0), x6(0), x8(0), xc(0), x10(0) { x12a = 1; x12b = 1; }
    virtual ~EntityInterface();
};
struct UpdateListEntity : EntityInterface {    /* vtable 0x8031B858 */
    int x14, x18;
    u8 x1c;
    UpdateListEntity() { x1c = 0; x18 = 0; x14 = 0; }
    virtual ~UpdateListEntity();
};
struct Ent_MOCAP_ENTITY : UpdateListEntity {    /* vtable 0x803403DC */
    int x20;
    int x24[4];
    char *path[4];    /* "DATA\\ENV\\%s\\CUTSCENE\\%s", made at 0x8028e168 */
    int x44;
    u8 x48a : 1;
    Ent_MOCAP_ENTITY();
    virtual ~Ent_MOCAP_ENTITY();
};
Ent_MOCAP_ENTITY::Ent_MOCAP_ENTITY() {
    x48a = 0;
    x44 = 0;
    for (int i = 0; i < 4; i++) {
        path[i] = 0;
        x24[i] = 0;
    }
}
