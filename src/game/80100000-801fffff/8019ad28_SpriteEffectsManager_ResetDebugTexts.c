/* 8019ad28 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteEffectsManager_ResetDebugTexts */
#include "match/ctx.h"
#include "include/shared/limits.h"
typedef unsigned char u8;
typedef struct { char p[SPRITE_EFFECTS_AT(0x2034)]; u8 debug_texts_on; char q[3]; int w[0x22]; } O;
extern const float sda2_m53e0;
void SpriteEffectsManager_ResetDebugTexts(O *o) {
    int i;
    o->debug_texts_on = 0;
    for (i = 0; i < 0x22; i++) o->w[i] = *(const int *)&sda2_m53e0;
}
