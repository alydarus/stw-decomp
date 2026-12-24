/* 80173100 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Trigger__15Entity_8032BD58Fv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
#define TEN(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); \
    virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct Entity_8032BD58 {    /* vtable 0x8032BD58 */
    TEN(a) TEN(b) TEN(c) TEN(d) TEN(e) TEN(f) TEN(g)
    virtual void Update();    /* vtable slot 0x120 */
    u16 id, x6;
    char p8[0x1c - 8];
    u8 active;
    char p20[0x5c - 0x20];
    int x5c, x60;
    void Trigger();
};
extern "C" u8 Entity_is_enabled(Entity_8032BD58 *);    /* may the entity be triggered */
extern "C" void fn_80066840(Entity_8032BD58 *);    /* puts the entity into the list of active ones */
void Entity_8032BD58::Trigger() {
    if (Entity_is_enabled(this)) {
        x5c = 0;
        x60 = 0;
        fn_80066840(this);
        Update();
    }
}
