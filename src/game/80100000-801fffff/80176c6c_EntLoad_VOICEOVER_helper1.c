/* EntLoad_TYPE_61_helper1 @ 80176c6c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80229214 reads EntityManager time at +0x40. GC 80176c98 saves it at +0x24 and 80176ce8
 * compares time against that start plus the unsigned delay initialised by 80176c6c. */
#include "match/ctx.h"

typedef struct {
    char pad[4];
    u16 id;
    char pad6[0x20 - 6];
    u32 delay;
    f32 startTime;
} S80176CE8;

void fn_80176c6c(S80176CE8 *entity, u32 delay) {
    entity->delay = delay;
}
