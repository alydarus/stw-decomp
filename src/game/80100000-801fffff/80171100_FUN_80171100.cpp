/* 80171100 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Start__12CameraEntityFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
#define TEN(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); \
    virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct CameraEntity {    /* vtable 0x8032B770 */
    TEN(a) TEN(b) TEN(c) TEN(d) TEN(e) TEN(f) TEN(g)
    virtual void Update();    /* vtable slot 0x120 */
    u16 id, x6;
    char p8[0x1c - 8];
    u8 active;
    char p20[0x20];
    f32 x40;
    char p44[0x50 - 0x44];
    f32 x50;
    void Start();
};
extern "C" void Entity_add_to_update_list(CameraEntity *);    /* puts the entity into the list of active ones */
void CameraEntity::Start() {
    if (!(x50 < 0.0f && x40 < 0.0f)) {
        Entity_add_to_update_list(this);
        Update();
    }
}
