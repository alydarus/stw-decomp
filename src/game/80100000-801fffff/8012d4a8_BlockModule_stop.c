/* BlockModule_stop @ 8012d4a8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/combat_module.h"
/* clears the first own word of a combat module (+0x44, set to 0 also by the constructor 8012d234) */
typedef struct CombatModule44 {
    CombatModule base;
    s32 attacker;
} CombatModule44;
void BlockModule_stop(CombatModule44 *m) {
    m->attacker = 0;
}
