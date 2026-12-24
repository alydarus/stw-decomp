/* HydraHeads_StartStrain @ 8014ae48  EXACT GC/2.7 -O4,s -relax_pointers -str pool - gama20000 (AI-generated: Claude Opus 5.5, reviewed and revised with GPT-6.2 Astra) */
/* 8014df18/1c reads the owner and its +0x34c; 8014e0d4 passes the owner pointer in r4; 80149540/44/48 and 80149584 address the dedicated eighth slot, and 8014c93c reads the part. */
/* Stores a at +0x24 and passes b to Ent_ACT_HYDRA_HEAD_start_strain for every active part (byte flags from +0x2dc, count u8 +0x20e)
 * whose entity (+0x2ec[i]) is of a type other than 0x44 or 0x27, then to the extra part +0x34c when +0x2e3 is set. The
 * type test is an inline bool (the DOL builds 0/1 and tests it). No Xbox pair. */
typedef unsigned char u8;
typedef unsigned int u32;

#include "include/shared/character.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"
#include "include/game_enums.h"

struct Ent : Character {
    bool excludedType() const { return char_type == CT_HYDRA_HEADLESS_NECK || char_type == CT_HYDRA_MOTHERHEAD_HEADLESS_NECK; }
};

struct Part;

struct O {
    char x0[0x24];
    Ent *x24;
    char x28[0x20e - 0x28];
    u8 x20e;
    char x20f[0x2dc - 0x20f];
    u8 x2dc[8];
    char x2e4[8];
    Ent *x2ec[8];
    Part *x30c[8];
    char x32c[0x20];
    Part *x34c;
};

extern "C" void Ent_ACT_HYDRA_HEAD_start_strain(Part *p, int b);

extern "C" void HydraHeads_StartStrain(O *o, Ent *a, int b)
{
    o->x24 = a;
    for (u32 i = 0; i < o->x20e; i++) {
        if (o->x2dc[i] && !o->x2ec[i]->excludedType())
            Ent_ACT_HYDRA_HEAD_start_strain(o->x30c[i], b);
    }
    if (o->x2dc[7])
        Ent_ACT_HYDRA_HEAD_start_strain(o->x34c, b);
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Ent, sizeof(Ent) == sizeof(Shared_Character));
