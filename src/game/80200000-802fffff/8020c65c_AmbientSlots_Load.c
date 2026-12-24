/* AmbientSlots_Load @ 8020c65c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_803DEA68[];
M2C_UNK GXSetChanAmbColor(M2C_UNK, s32 *);

void AmbientSlots_Load(s32 arg0) {
    s32 sp8;

    sp8 = (*(s32 *)(((arg0 * 4) + ((s32)D_803DEA68))));
    GXSetChanAmbColor(0, &sp8);
}
