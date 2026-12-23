/* FUN_80244790 @ 80244790  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80244790 {
    char p0[0x10];
    u16 x10;
    char p12[0x142];
    void *x154;
} S80244790;
extern char D_8038B774[];
M2C_UNK Handle__8ItemListFPC7Message(M2C_UNK, s32, M2C_UNK);

void fn_80244790(S80244790 *arg0) {
    Handle__8ItemListFPC7Message(((s32)D_8038B774), M2C_FIELD(arg0->x154, s32 *, 0x10) + (arg0->x10 * 8), ((s32)D_8038B774));
}
