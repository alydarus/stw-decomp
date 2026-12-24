/* Ent_POSITION_MARKER_ApplyNodeId @ 80227730  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80227730 {
    char p0[0x4];
    s16 x4;
    char p6[0x22];
    s32 node_id;
} S80227730;
void Ent_POSITION_MARKER_ApplyNodeId(S80227730 *arg0) {
    arg0->x4 = (s16) arg0->node_id;
}
