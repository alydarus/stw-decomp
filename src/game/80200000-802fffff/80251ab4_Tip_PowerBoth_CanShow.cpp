/* Tip_PowerBoth_CanShow @ 80251ab4  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
struct G {
    char p0[0xf2]; u8 a0:1; u8 a1:1; u8 a2:1; u8 a3:1; u8 a4:1; u8 a5:1; u8 a6:1; u8 a7:1;
    char p1[0x64d]; u16 h740; char p2[0x11]; u8 b0:1; u8 b1:1; u8 b2:1; u8 b3:1; u8 b4:1; u8 b5:1; u8 b6:1; u8 b7:1;
    char p3[0xa]; u16 h75e; u16 h760; char p4[0x14];
};
struct Z { char p0[0xbc]; int m_bc; char p1[0x30]; int m_f0; };
struct S { char p0[0x10]; int m10; unsigned m14; char p1[4]; u8 m1c; };
extern G g_G;
extern unsigned g_arr[];
extern Character *g_Z;
extern float g_f;
extern "C" void Tip_RaiseUseCount(S *, int);
extern "C" u8 PlayerProgress_HasPowerAttack(void *, int);
extern "C" u8 PowerState_is_power_ready(void *);
extern "C" int CanShow__13Tip_PowerBothFv(S *s) {
    Tip_RaiseUseCount(s, g_G.h75e);
    Tip_RaiseUseCount(s, g_G.h760);
    if (s->m1c) return 0;
    if (g_arr[s->m10] >= 3) return 0;
    if (!g_G.b4) return 0;
    if (g_G.h740 < 0xf) return 0;
    if (!PlayerProgress_HasPowerAttack(g_Z->progress, g_Z->weapon_kind)) return 0;
    if (!PowerState_is_power_ready(g_Z->power)) { s->m14 = 0; return 0; }
    s->m14++;
    if ((float)s->m14 < 60.0f * g_f) return 0;
    return g_G.a2;
}
