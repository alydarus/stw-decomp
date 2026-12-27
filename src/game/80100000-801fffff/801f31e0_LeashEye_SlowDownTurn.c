/* LeashEye_SlowDownTurn @ 801f31e0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801f3034 passes +0x58 to 80168ce8 (Turn). 80169808 sets +0x39, reads speed at +4
 * and stores the ratio at +0x3c using the incoming f1. */
#include "match/ctx.h"

typedef struct Turn { char p0[0x40]; } Turn;
typedef struct {
    char p0[0x58];
    Turn turn;
} O_801f3034;

void LeashTurn_SlowDown(Turn *, f32);

void SlowDownTurn__8LeashEyeFf(O_801f3034 *o, f32 value) {
    LeashTurn_SlowDown(&o->turn, value);
}
