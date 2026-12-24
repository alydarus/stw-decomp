/* 8022430c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EffectsManager_StartExplosion */
//CPP
#include "match/ctx.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef float f32;
struct Vec4;
struct Blasts { char p0[4]; };
struct EffectManager {
    char p0[0x188];
    Blasts blasts;
};
extern "C" {
extern EffectManager *sda13_m69c0;
void SoundSystem_PlayAt(int sound, const Vec4 *at, int);
void WorldEffects_StartExplosion(Blasts *, const Vec4 *at, int size, int kind, f32 scale);
void EffectsManager_StartCatapultExplosion(EffectManager *, const Vec4 *at, int, f32 scale);
void EffectsManager_StartScorpionExplosion(EffectManager *, const Vec4 *at, int, f32 scale);
void EffectsManager_StartBarrelExplosion(EffectManager *, const Vec4 *at, f32 scale);
}
/* starts an explosion; from 4 on there are three rows of twelve */
extern "C" void EffectsManager_StartExplosion(void *, const Vec4 *at, int type, f32 scale) {
    switch (type) {
    case 1:
        SoundSystem_PlayAt(11, at, 0);
        EffectsManager_StartBarrelExplosion(sda13_m69c0, at, scale);
        break;
    case 2:
        SoundSystem_PlayAt(10, at, 0);
        EffectsManager_StartScorpionExplosion(sda13_m69c0, at, 1, scale);
        break;
    case 3:
        SoundSystem_PlayAt(9, at, 0);
        EffectsManager_StartCatapultExplosion(sda13_m69c0, at, 1, scale);
        break;
    case 4: case 5: case 6: case 7: case 8: case 9:
    case 10: case 11: case 12: case 13: case 14: case 15:
        WorldEffects_StartExplosion(&sda13_m69c0->blasts, at, type - 4, 1, scale);
        break;
    case 16: case 17: case 18: case 19: case 20: case 21:
    case 22: case 23: case 24: case 25: case 26: case 27:
        WorldEffects_StartExplosion(&sda13_m69c0->blasts, at, type - 16, 2, scale);
        break;
    case 28: case 29: case 30: case 31: case 32: case 33:
    case 34: case 35: case 36: case 37: case 38: case 39:
        WorldEffects_StartExplosion(&sda13_m69c0->blasts, at, type - 28, 3, scale);
        break;
    }
}
