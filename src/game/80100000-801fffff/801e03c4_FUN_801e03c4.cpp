/* 801e03c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__23TacticalModule_80331764Fv */
//CPP
#include "match/ctx.h"

struct TacticalModule {    /* vtable 0x803236C8 */
    virtual ~TacticalModule();    /* 0x801369b8 */
    void operator delete(void *) {}    /* no delete test in the destructors */
};
struct TacticalModule_803236B8 : TacticalModule {
    virtual ~TacticalModule_803236B8() {}    /* 0x8013e9c0 */
};
struct TacticalModule_80323664 : TacticalModule_803236B8 {
    virtual ~TacticalModule_80323664() {}    /* 0x8013ea08 */
};
struct Character;
struct TacticalModule_80331764 : TacticalModule_80323664 {    /* vtable 0x80331764 */
    char p4[0x28];
    Character *character;
    virtual ~TacticalModule_80331764();
};
extern Character *sda_m6838;
TacticalModule_80331764::~TacticalModule_80331764() {
    if (sda_m6838 == character) sda_m6838 = 0;
}
