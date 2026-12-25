/* HoverBase_dtor @ 801c4bfc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 801c5274 repeats this teardown with the same vtable and +0x24 handle. 80291a18 indexes the pool at +0x218 using that handle. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef struct {
    ActivityData base;
    char gap[0x24 - 0x10];
    int handle;
} OwnActivity;

typedef struct {
    int x0, x4;
    void *base;
    void **items;
} Pool;

typedef struct {
    char pad[0x218];
    Pool pool;
} M;

extern M *sda13_m69c0;
extern char D_8032FF64[];
void __dt__8ActivityFv(OwnActivity *, int);
void PriestessSteams_Stop(Pool *, int *);

OwnActivity *__dt__9HoverBaseFv(OwnActivity *activity) {
    if (activity != NULL) {
        activity->base.vtbl = D_8032FF64;
        if (activity->handle != -1) {
            PriestessSteams_Stop(&sda13_m69c0->pool, &activity->handle);
        }
        __dt__8ActivityFv(activity, 0);
    }
    return activity;
}
