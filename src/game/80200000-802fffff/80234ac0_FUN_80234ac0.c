/* FUN_80234ac0 @ 80234ac0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8033ca10 names entity_classes_sampled_effect.cpp. 802348b0 sets the
   position, sound and point list. 80234ac0 saves the id and strip index
   (80192a08 -> 801a54cc, indexed by 801a584c). 80195060 returns the handle released by 80193e28.
   80234ae0 loads the full word for the call to 80192a08. */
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
extern int fn_80192a08(void *, const Vec4 *, int, PointList *);

void fn_80234ac0(SampledEffect *effect, int id)
{
    effect->effectId = id;
    effect->stripIndex = fn_80192a08(sda13_m6a54, &effect->position, effect->effectId, effect->points);
}
