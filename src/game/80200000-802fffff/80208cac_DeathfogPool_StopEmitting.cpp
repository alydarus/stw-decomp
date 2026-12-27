/* DeathfogPool_StopEmitting @ 80208cac  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "include/shared/effect_pool.h"
extern "C" {
typedef struct S80208cac {
    char p0[0x8];
    char *x8;
} S80208cac;
M2C_UNK DeathfogField_StartFade(void *);
}
struct DeathfogPool : EffectPool {    /* its class table, 80338a68, is written with this source */
    virtual void StopEmitting(int index);                         /* 80208cac */
    virtual void Stop(int index);                                 /* 80208cec */
};
void DeathfogPool::StopEmitting(int arg1) {
    S80208cac *arg0 = (S80208cac *)this;
    DeathfogField_StartFade(arg0->x8 + (arg1 * 0x1308));
}
