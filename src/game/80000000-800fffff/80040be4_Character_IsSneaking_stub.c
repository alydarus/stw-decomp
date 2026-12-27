/* Character_IsSneaking_stub @ 80040be4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Name: returns 0; if it were 1: walk instead of run (8002e118), no enemy behind within 4 m notices the player (80055e64), trigger
   condition 5 ignores him (801cf764), no lock-on, combo, defence or jump attack; the disc has stealth_walk, stealth_kill clips and the
   text XP_STEALTH. */
#include "match/ctx.h"
s32 Character_IsSneaking_stub(void *character) {    /* the callers load r3 (8002c2e4, 8005603c, ...); not read here */
    return 0;
}
