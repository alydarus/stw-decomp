/* 8021c9ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ShrineEffects_Stop */
//CPP
#include "match/ctx.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct Effects;
extern "C" {
extern Effects *sda13_m6a54;
void SpriteEffectsManager_StopEffect(Effects *, int *handle, u8 now);
u8 SpriteEffectsManager_IsValidHandle(Effects *, int handle);      /* still running? */
}
struct EffectLight {
    char p0[0x14];
    int effect;
    char p18[0x24 - 0x18];
};
struct EffectLightList {
    int x0, used;
    EffectLight *light;
    EffectLight **active;
};
extern "C" void ShrineEffects_Remove(EffectLightList *, int *id);
/* stops the effect of a light, then gives the light back */
extern "C" void ShrineEffects_Stop(EffectLightList *list, int *id) {
    EffectLight *l = &list->light[*id];
    if (SpriteEffectsManager_IsValidHandle(sda13_m6a54, l->effect)) SpriteEffectsManager_StopEffect(sda13_m6a54, &l->effect, 1);
    ShrineEffects_Remove(list, id);
    *id = -1;
}
