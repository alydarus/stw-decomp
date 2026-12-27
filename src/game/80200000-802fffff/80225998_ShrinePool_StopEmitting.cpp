/* ShrinePool_StopEmitting @ 80225998  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "include/shared/effect_pool.h"
extern "C" {
typedef struct S80225998 {
    char p0[0x8];
    char *x8;
} S80225998;
M2C_UNK ShrineGlow_StartFade(void *);
}
struct ShrinePool : EffectPool {    /* its class table, 80339b90, is written with this source */
    virtual void StopEmitting(int index);                         /* 80225998 */
    virtual void Stop(int index);                                 /* 802258ec */
    virtual void SetStrength(int index, int strength);            /* 802259c4 */
};
void ShrinePool::StopEmitting(int arg1) {
    S80225998 *arg0 = (S80225998 *)this;
    ShrineGlow_StartFade(arg0->x8 + (arg1 * 0x78));
}
