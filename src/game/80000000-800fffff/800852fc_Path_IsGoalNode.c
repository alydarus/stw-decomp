/* Path_IsGoalNode @ 800852fc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini Carbon, GPT-6.3 Astra) */
/* 80084eb0 ends the search on this test. 80085488 appends +0x66 last. */
#include "match/ctx.h"

typedef struct Path {
    char p0[0x66];
    s16 goal_node;
} Path;

s32 Path_IsGoalNode(Path *path, s16 node) {
    return path->goal_node == node;
}
