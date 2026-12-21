/* FUN_80233294 @ 80233294  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8033bf90 names entity_classes_shrine.cpp. 80232d0c initializes
   +0x54 from the duration at +0x56. 802332a4 decrements this timer
   and collects when it reaches zero. */
#include "match/ctx.h"

typedef struct {
    char pad[0x54];
    u16 timer;
} Shrine;

int fn_80233294(Shrine *shrine)
{
    return shrine->timer != 0;
}
