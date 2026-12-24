/* Ent_SAMPLED_EFFECT_Prepare @ 80234ac0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80234ac0 {
    char p0[0x18];
    char pos[0x10];
    s32 kind;
    s32 mid_flow;
    char p30[0x8];
    void *cloud;
} S80234ac0;
extern void *sda13_m6a54;
s32 SpriteEffectsManager_PrepareMidFlow(void *, char *, s32, void *);

void Ent_SAMPLED_EFFECT_Prepare(S80234ac0 *arg0, s32 arg1) {
    arg0->kind = arg1;
    arg0->mid_flow = SpriteEffectsManager_PrepareMidFlow(sda13_m6a54, arg0->pos, arg0->kind, arg0->cloud);
}
