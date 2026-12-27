/* 8019acb4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteEffectsManager_RemoveDebugTexts */
#include "match/ctx.h"
#include "include/shared/limits.h"
extern char D_80361bf8[];
typedef struct { char p[SPRITE_EFFECTS_AT(0x2038)]; int tab[0x22]; } O;
extern void TextManager_RemoveText(void *, int, int);
extern void SpriteEffectsManager_ResetDebugTexts(O *);
void SpriteEffectsManager_RemoveDebugTexts(O *o) {
    int i;
    for (i = 0; i < 0x22; i++) {
        if (o->tab[i] != -1) {
            TextManager_RemoveText(D_80361bf8, o->tab[i], 0);
            o->tab[i] = -1;
        }
    }
    SpriteEffectsManager_ResetDebugTexts(o);
}
