/* FUN_800dfdf4 @ 800dfdf4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"

typedef struct Lights { int x0[0x1104 / 4]; } Lights;
typedef struct SceneLighting { char p0[0x14]; Lights lights; } SceneLighting;    /* 800df4d4 */
void fn_800e04d0(Lights *);
void FUN_800e0858(void);

void fn_800dfdf4(SceneLighting *scene) {
    fn_800e04d0(&scene->lights);
    FUN_800e0858();
}
