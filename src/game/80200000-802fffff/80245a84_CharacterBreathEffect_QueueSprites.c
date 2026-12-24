/* CharacterBreathEffect_QueueSprites @ 80245a84  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80245a84 {
    char p0[0x28];
    u16 x28;
    char p2a[0x302];
    void *x32c;
} S80245a84;
extern char D_8038B774[];
void Handle__8ItemListFPC7Message(M2C_UNK, s32);

void CharacterBreathEffect_QueueSprites(S80245a84 *arg0) {
    Handle__8ItemListFPC7Message(((s32)D_8038B774), M2C_FIELD(arg0->x32c, s32 *, 0x10) + (arg0->x28 * 8));
}
