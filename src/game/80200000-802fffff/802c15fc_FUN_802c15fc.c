/* FUN_802c15fc @ 802c15fc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8047614C[];
extern char D_804766C8[];
s32 fn_802bf290(M2C_UNK);

s32 fn_802c15fc(void) {
    (*(s32 *)(D_8047614C + 152)) = 1;
    (*(s32 *)(D_8047614C + 140)) = fn_802bf290(((s32)D_8047614C));
    *(s32 *)D_804766C8 = 0xE0000000;
    return 0;
}
