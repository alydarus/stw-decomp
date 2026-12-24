/* 802585cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ares_FlareEffect0 */
#include "match/ares.h"
typedef struct World { char p0[0x124]; AresFires fires; } World;    /* the effects of the level; Ares has the pool at +0x124 */
extern World *sda_m69c0;
extern void *sda_m6a54;    /* sprite effects */
u8 SpriteEffectsManager_IsValidHandle(void *, int);
void SpriteEffectsManager_BoostEffect(void *, int, int, float);
void Ares_EnableEffect0(Ares *);
/* makes the sprites of one of his fires burn higher */
static inline void boost(AresEffect *effect) {
    AresFire *fire = &sda_m69c0->fires.items[effect->fire];
    int i;
    int frames = effect->frames;
    for (i = 0; i < 32; i++) {
        if (!SpriteEffectsManager_IsValidHandle(sda_m6a54, ((int *) fire->handles)[i])) return;
        SpriteEffectsManager_BoostEffect(sda_m6a54, ((int *) fire->handles)[i], frames, 2.5f);
    }
}
void Ares_FlareEffect0(Ares *ares, int frames) {
    Ares_EnableEffect0(ares);
    ares->effect0.frames = frames;
    if (ares->effect0.fire != -1) {
        boost(&ares->effect0);
    }
}
