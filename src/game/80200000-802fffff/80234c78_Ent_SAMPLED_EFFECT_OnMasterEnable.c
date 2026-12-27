/* Ent_SAMPLED_EFFECT_vm7 @ 80234c78  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Name: slot +1c of the class table 8033ca34 = OnMasterEnable. */
/* GC 8033ca10 names entity_classes_sampled_effect.cpp. 802348b0 sets the
   position, sound and point list. 80234ac0 saves the id and strip index
   (80192a08 -> 801a54cc, indexed by 801a584c). 80195060 returns the handle released by 80193e28.
   80066434 receives the entity in r3. 80195060 receives the full id word in r5. */
#include "match/ctx.h"

typedef struct { float x, y, z, w; } Vec4;
typedef struct Sound Sound;
typedef struct PointList PointList;

typedef struct {
    char pad[0x18];
    Vec4 position;
    int effectId;
    int stripIndex;
    int handle;
    Sound *sound;
    PointList *points;
} SampledEffect;

extern void *sda13_m6a54;
extern u8 Entity_is_enabled_with_parents(SampledEffect *);
extern u8 Entity_is_start_enabled(SampledEffect *);
extern void SoundSystem_PlayAt(int, const void *, int);
extern void FxHandle_play(Sound *, const Vec4 *);
extern int SpriteEffectsManager_StartSampledEffect(void *, const Vec4 *, int, int, PointList *, int);

void OnMasterEnable__18Ent_SAMPLED_EFFECTFv(SampledEffect *effect)
{
    if (Entity_is_enabled_with_parents(effect) && effect->handle == -1) {
        if (effect->sound) {
            SoundSystem_PlayAt(0x3c, &effect->position, 0);
            FxHandle_play(effect->sound, &effect->position);
        }
        effect->handle = SpriteEffectsManager_StartSampledEffect(sda13_m6a54, &effect->position, effect->effectId,
                                     effect->stripIndex, effect->points, !Entity_is_start_enabled(effect));
    }
}
