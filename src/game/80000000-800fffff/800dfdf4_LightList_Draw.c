/* LightList_Draw @ 800dfdf4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"

typedef struct Lights { int x0[0x1104 / 4]; } Lights;
typedef struct SceneLighting { char p0[0x14]; Lights lights; } SceneLighting;    /* 800df4d4 */
void Lights_Draw(Lights *);
void Lights_SwapBuffer(void);

void LightList_Draw(SceneLighting *scene) {
    Lights_Draw(&scene->lights);
    Lights_SwapBuffer();
}
