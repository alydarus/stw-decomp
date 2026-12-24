/* Act27_PowerAttackCentered_StopEffects @ 80283f64  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 802827e0 and 802830ec store pool slots from 80275374 at +0x44 and +0x40. GC 80283f64 releases both via 802755d0. See w6_types.h. */
#include "include/shared/character.h"
struct O { ActivityData base; char p10[0x40 - 0x10]; int victimSlot; int ownerSlot; unsigned char b48; };
struct W { char pad[0x134]; char sub[0x40]; };
extern char D_80455eec[];
extern char D_803d6c24[];
struct Gx { char pad[0x14]; char f14[0x40]; };
extern Gx g_x_8038d9e0;
extern W *sda13_m69c0;
extern "C" void Stop__9ParticlesFv(void *);
extern "C" void Lights_TurnOff(void *, int);
extern "C" void CharacterFires_Stop(void *, void *);
extern "C" void Plasma_EndStabPower(void *);
extern "C" void StopEffects__25Act27_PowerAttackCenteredFv(O *o) {
    switch (o->base.owner->weapon_kind) {
    case 0:
    case 0x19:
        Stop__9ParticlesFv(D_80455eec);
        if ((signed char)o->b48 != -1) {
            Lights_TurnOff(g_x_8038d9e0.f14, o->b48);
            *(signed char *)&o->b48 = -1;
        }
        break;
    case 1:
        CharacterFires_Stop(sda13_m69c0->sub, &o->ownerSlot);
        if (o->victimSlot != -1)
            CharacterFires_Stop(sda13_m69c0->sub, &o->victimSlot);
        break;
    case 3:
        Plasma_EndStabPower(D_803d6c24);
        break;
    }
}
