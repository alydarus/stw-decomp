/* Ent_SAMPLED_EFFECT_OnEnable @ 80234d68  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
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
extern u8 fn_80066434(SampledEffect *);
extern u8 fn_800667dc(SampledEffect *);
extern void fn_8015a14c(int, const void *, int);
extern void fn_80180b20(Sound *, const Vec4 *);
extern int fn_80195060(void *, const Vec4 *, int, int, PointList *, int);

void fn_80234d68(SampledEffect *effect)
{
    if (fn_80066434(effect) && effect->handle == -1) {
        if (effect->sound) {
            fn_8015a14c(0x3c, &effect->position, 0);
            fn_80180b20(effect->sound, &effect->position);
        }
        effect->handle = fn_80195060(sda13_m6a54, &effect->position, effect->effectId,
                                     effect->stripIndex, effect->points, !fn_800667dc(effect));
    }
}
