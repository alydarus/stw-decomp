/* 8025d21c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresSpecialModule_dtor */
#include "match/ctx.h"
#include "include/shared/character.h"
extern "C" void Character_TakeImpact(Character *, int, void *, int, int);
struct T {    /* Ares of match/ares.h */
    Character *e[0x32];
    void *leader;
    void Kill() {
        for (int i = 0; i < 0x32; i++) {
            if (e[i] != 0 && !e[i]->flags233.b3) Character_TakeImpact(e[i], 8, leader, e[i]->health.hp, 0);
            e[i] = 0;
        }
    }
};
u8 sda13_m627a;
extern "C" T *sda_m62a8;
struct Module {    /* class table 8031cd00 */
    virtual ~Module() {}
    virtual void OnBattleModeChanged();    /* 0x800e7e94, empty */
    void operator delete(void *) {}        /* the module lies in the character, nothing is freed */
};
struct CombatModule : Module { virtual ~CombatModule() {} };    /* class table 8031ccf0 */
struct AresSpecialModule : CombatModule {
    char p4[0x78];
    Bits8 f7c;
    virtual ~AresSpecialModule();    /* first: the compiler writes the class table with this source */
};
AresSpecialModule::~AresSpecialModule() {
    sda13_m627a--;
    if (f7c.b0) {
        sda_m62a8->Kill();
    }
}
