/* 80285890 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actcf_PowerAttackRadialSword_dtor; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80285488 stores the slot from 800e0354 at +0x18. See Set in 800e0354 and the loop at GC 800e051c. Character.power and invulnerability follow w6_types.h. */
//CPP
#include "match/ctx.h"
struct O {
    u8 pad0[0xc0];
    void *power;
    u8 padc4[0x236 - 0xc4];
    u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1;
    u8 pad237[0x5d0 - 0x237];
    u8 c0 : 1, c1 : 1, c2 : 1, invulnerable : 1;
};
struct Set {
    u8 pad0[0x14];
    u8 entries[17][0x100];
};

struct GG { char p[0x54]; float f; unsigned char c; };
extern GG D_804550c8;
extern Set D_8038d9e0;
extern "C" void PowerState_end_power_attack(void *);
extern "C" void Lights_TurnOff(void *, unsigned char);

struct B0 { int a; O *o; int b; };
struct Activity : B0 { virtual ~Activity(); virtual void Update() = 0; virtual void AnimEnded() = 0; void operator delete(void *) {} };

struct Actcf_PowerAttackRadialSword : Activity {
    virtual ~Actcf_PowerAttackRadialSword();    /* first: the compiler writes the class table with this source */
    char pad[0x18 - 0x10];
    s8 slot;
    virtual void Update();
    virtual void AnimEnded();
};

Actcf_PowerAttackRadialSword::~Actcf_PowerAttackRadialSword() {
    o->invulnerable = 0;
    PowerState_end_power_attack(o->power);
    float z = 0.0f;
    o->a5 = 0;
    D_804550c8.f = z;
    D_804550c8.c = 0;
    if (slot != -1) Lights_TurnOff(D_8038d9e0.entries, slot);
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(O, AT(O, power, Shared_Character, power) && AFTER(O, padc4, Shared_Character, flags236) && AFTER(O, pad237, Shared_Character, flags5d0));
