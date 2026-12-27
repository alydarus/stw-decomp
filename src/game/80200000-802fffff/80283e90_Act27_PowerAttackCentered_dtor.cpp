/* 80283e90 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func Act27_PowerAttackCentered_dtor */
//CPP
#include "match/ctx.h"

struct F8 { u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct O { char pad[6]; u16 h6; char pad2[0xc0 - 8]; void *c0; char pad3[0x5d0 - 0xc4]; F8 f5d0; };
struct H {
    O *p; u32 id;
    bool ok() { if (p == 0) return false; if (id != p->h6) { p = 0; return false; } return true; }
};
extern "C" void PowerState_end_power_attack(void *);
struct B0 { int a; O *o; int b; };
struct CombatActivity : B0 { virtual ~CombatActivity(); virtual void Update() = 0; virtual void AnimEnded() = 0; };
struct PowerAttackCenteredBase : CombatActivity { ~PowerAttackCenteredBase() {} };
struct Act27_PowerAttackCentered : PowerAttackCenteredBase {
    int x10, x14;
    H h;
    void StopEffects();
    virtual ~Act27_PowerAttackCentered();
    virtual void Update();
    virtual void AnimEnded();
    void operator delete(void *) {}    /* activities lie in a slot of the character, nothing is freed */
};
Act27_PowerAttackCentered::~Act27_PowerAttackCentered() {
    PowerState_end_power_attack(o->c0);
    o->f5d0.a3 = 0;
    StopEffects();
    if (h.ok()) h.p->f5d0.a3 = 0;
}
