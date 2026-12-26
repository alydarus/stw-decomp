/* MainCamera_SetTarget @ 800ff348  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char view_803849c8[];
void *SetTarget__6CameraFRC4Vec4(void *, const void *);

void MainCamera_SetTarget(void *unused, const void *v) {
    SetTarget__6CameraFRC4Vec4(view_803849c8, v);
}
