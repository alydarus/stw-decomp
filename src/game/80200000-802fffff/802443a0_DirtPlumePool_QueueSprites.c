/* DirtPlumePool_QueueSprites @ 802443a0  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct S802443a0 {
    char p0[0xc];
    s32 count;
    char p10[0x4];
    void *active;
} S802443a0;
#include "match/camera.h"
void QueueSprites__15DirtPlumeEffectFPC4Vec4(char *a, const CameraEye *eye);
void DirtPlumePool_QueueSprites(S802443a0 *p) {
    s32 i;
    for (i = 0; i < p->count; i++) QueueSprites__15DirtPlumeEffectFPC4Vec4(((char **)p->active)[i], &D_803849c8.eye);
}
