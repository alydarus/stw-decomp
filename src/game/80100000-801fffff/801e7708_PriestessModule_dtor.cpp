/* PriestessModule_dtor @ 801e7708  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x8 of the class table 803317c8. */
#include "match/ctx.h"
#include "match/boss_modules.h"
#include "include/game_enums.h"
struct EntA { char p0[0x8ac]; int state; };
struct EntB { char p0[0x408]; int state; };
/* the two tables of charges, as in 801e58d0 */
struct Sys {
    char p0[0xac]; EntA *a; char pb0[0x11c - 0xb0]; EntB *b;
    int &a_state(int k) { return a[k].state; }
    int &b_state(int k) { return b[k].state; }
};
extern "C" Sys *sda_m69c0;
/* vtable 0x803317d8, fields as in Charge of match/boss_modules.h; destructor 801e5828, End 801e58d0 */
struct ChargeState {
    virtual ~ChargeState();
    f32 time, x8, saved_hitbox, full, gauge, gauge_time;
    int group;
    f32 delay, next_hit_time;
    Bits8 flags;
    Character *owner;
    s8 sounded;
    void End() {
        switch (owner->char_type) {
        case CT_SEJANUS:
            sda_m69c0->a_state(group) = 5;
            group = -1;
            break;
        case CT_UNDEAD_SEJANUS:
            sda_m69c0->a_state(group) = 5;
            group = -1;
            break;
        case CT_ROMAN_PRIEST:
            sda_m69c0->b_state(group) = 5;
            group = -1;
            break;
        }
        if (owner->char_type != CT_SEJANUS) owner->anim.skeleton->hitbox_cfg[4] = saved_hitbox;
        owner->flags5d0.b3 = 0;
        time = 0.0f;
        sounded = 0;
        owner->flags236.b4 = 1;
        flags.b4 = 0;
    }
    void operator delete(void *) {}
};
inline ChargeState::~ChargeState() {
    if (group != -1) End();
}
/* a part of a character's behaviour, vtable 0x8031cd00 */
struct Module {
    virtual ~Module() {}
    virtual void OnBattleModeChanged();    /* 0x800e7e94, empty */
    void operator delete(void *) {}    /* the DOL has no delete test: the module lies in the character (as in 801369b8) */
};
/* vtable 0x8031ccf0 */
struct CombatModuleBase : Module {
    char p4[0x40];
    virtual ~CombatModuleBase() {}
};
/* vtable 0x803317c8, constructor 801e6138 */
struct PriestessModule : CombatModuleBase {
    char p44[0x70 - 0x44];
    ChargeState charge;
    virtual ~PriestessModule();
};
PriestessModule::~PriestessModule() {}
