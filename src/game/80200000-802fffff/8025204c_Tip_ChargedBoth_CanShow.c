/* Tip_ChargedBoth_CanShow @ 8025204c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
#include "include/shared/character.h"
/* D_80448bc0: global game state as in 80252b20; T as in 80252b20 (slot index, frame counter). Field names are address names. */
struct G { char pad0[0xf2]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; char padf3[0x440 - 0xf3]; char pad440[0x300]; u16 v740; char pad742[0x11]; u8 v753; char pad754[0xe]; u16 v762, v764; };
extern struct G D_80448bc0;
extern u32 D_80449338[];
extern struct Character *sda13_m7708;
extern float sda13_m8000;
struct T { char pad0[0x10]; u32 slot; u32 frames; char pad18[4]; u8 v1c; };
void Tip_RaiseUseCount(struct T *, int);
u8 PowerState_is_meter_over_threshold(void *);
int CanShow__15Tip_ChargedBothFv(struct T *t) {
    struct G *g;
    Tip_RaiseUseCount(t, D_80448bc0.v762);
    Tip_RaiseUseCount(t, D_80448bc0.v764);
    if (t->v1c) return 0;
    if (D_80449338[t->slot] >= 3) return 0;
    g = &D_80448bc0;
    if (!((g->v753 >> 3) & 1)) return 0;
    if (g->v740 < 15) return 0;
    if (!PowerState_is_meter_over_threshold(sda13_m7708->power)) return 0;
    t->frames = t->frames + 1;
    if ((float)t->frames < 10.0f * sda13_m8000) return 0;
    return D_80448bc0.a2;
}
