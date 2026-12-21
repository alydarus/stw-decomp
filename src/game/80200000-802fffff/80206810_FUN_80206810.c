/* FUN_80206810 @ 80206810  EXACT with GC/2.7 -O4,s (variant bf) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* Order::actor (+0x20) and flags (+0x54) layout from siblings 80206254/80206340/802064a0; reset_state @ 0x80046ad0 (data/functions.csv). */
#include "match/ctx.h"

typedef struct Character Character;
typedef struct O {
    char p0[0x20];
    Character *actor;
    char p24[0x54 - 0x24];
    u8 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 2;
} O;

void reset_state(Character *);

void fn_80206810(O *o) {
    reset_state(o->actor);
    o->f5 = 1;
    o->f4 = 0;
}
