/* FUN_8012bea0 @ 8012bea0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8012cb54 TargetRef::Set and 8012c770 ref_into adjust Character.attackers at +0x355. */
#include "match/ctx.h"

typedef struct Character {
    char p0[0x355];
    u8 attackers;
} Character;

typedef struct TargetRef {
    Character *target;
} TargetRef;

void fn_8012bea0(TargetRef *ref) {
    Character *target = ref->target;
    if (target != NULL) {
        target->attackers--;
    }
}
