/* FUN_80176ce8 @ 80176ce8  EXACT GC/2.7 -O4,s (passthru [(0, 1), (0, 0)]) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80229214 reads EntityManager time at +0x40. GC 80176c98 saves it at +0x24 and 80176ce8
 * compares time against that start plus the unsigned delay initialised by 80176c6c.
 * GC 8006707c uses the id to index the entity table. */
#include "match/ctx.h"

typedef struct {
    char pad[4];
    u16 id;
    char pad6[0x20 - 6];
    u32 delay;
    f32 startTime;
} S80176CE8;

typedef struct {
    char pad[0x40];
    f32 time;
} EntityManager;

extern EntityManager D_8035B330;
void fn_800668a0(S80176CE8 *);
void fn_8006707c(EntityManager *, u32 id, S80176CE8 *);

void fn_80176ce8(S80176CE8 *entity) {
    if (D_8035B330.time >= entity->startTime + (f32)entity->delay) {
        fn_800668a0(entity);
        fn_8006707c(&D_8035B330, entity->id, entity);
    }
}
