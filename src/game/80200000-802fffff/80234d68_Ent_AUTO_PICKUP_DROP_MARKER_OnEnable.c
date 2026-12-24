/* Ent_SAMPLED_EFFECT_OnEnable @ 80234d68  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/effect_80234d68.h"
extern s32 sda13_m6a54;
u8 fn_80066434(Effect_80234d68 *);
u8 fn_800667dc(Effect_80234d68 *);
M2C_UNK fn_8015a14c(M2C_UNK, char *, M2C_UNK);
M2C_UNK fn_80180b20(void *, char *);
s32 fn_80195060(s32, char *, s32, s32, s32, s32);
void fn_80234d68(Effect_80234d68 *self) {
    if ((fn_80066434(self) != 0) && (self->handle == -1)) {
        if (self->sound != 0U) {
            fn_8015a14c(0x3C, self->pos, 0);
            fn_80180b20(self->sound, self->pos);
        }
        self->handle = fn_80195060(sda13_m6a54, self->pos, self->x28, self->x2c, self->x38, fn_800667dc(self) == 0);
    }
}
