/* MainCamera_SetEye @ 800ff370  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char view_803849c8[];
void *SetEye__6CameraFRC4Vec4(void *, const void *);

void MainCamera_SetEye(void *unused, const void *v) {
    SetEye__6CameraFRC4Vec4(view_803849c8, v);
}
