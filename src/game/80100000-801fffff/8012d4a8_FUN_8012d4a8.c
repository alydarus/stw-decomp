/* FUN_8012d4a8 @ 8012d4a8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/combat_module.h"
/* clears the first own word of a combat module (+0x44, set to 0 also by the constructor 8012d234) */
typedef struct CombatModule44 {
    CombatModule base;
    s32 x44;
} CombatModule44;
void fn_8012d4a8(CombatModule44 *m) {
    m->x44 = 0;
}
