/* LeashEye_StartTurnFrom @ 801f3034  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 80168ce8 takes Turn, three vectors, an integer and a byte. 801f3034 changes only the
 * first argument to point at +0x58. 801f31e0 uses the same base for 80169808 (+0x3c). */
#include "match/ctx.h"

typedef struct Turn { char p0[0x40]; } Turn;
typedef struct {
    char p0[0x58];
    Turn turn;
} O_801f3034;

typedef struct V3 { f32 x, y, z; } V3;
void LeashTurn_Start(Turn *, const V3 *, const V3 *, const V3 *, int, u8);

void StartTurnFrom__8LeashEyeFRC4Vec4RC4Vec4RC4Vec4iUc(O_801f3034 *o, const V3 *a, const V3 *b, const V3 *c, int n, u8 flag) {
    LeashTurn_Start(&o->turn, a, b, c, n, flag);
}
