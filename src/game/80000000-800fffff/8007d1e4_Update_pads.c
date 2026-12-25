/* Update_pads @ 8007d1e4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: passes the pad block at +8 to 80079868, which polls the pads (8007d1c0) and then reads their sticks (800798b0, 80079f68). */
#include "match/ctx.h"
typedef struct {
    char x0[8];
    char pads[0xa0];
} O_80365d8c;
/* 8007d1ec sets r4 to zero before the call at 8007d1f8. */
void PadInputs_Update(char *, int);

/* ORIGINAL FAULT: the second argument, the pad data of a replay, is ignored: a replay is played with the real pads. */
void Update_pads(O_80365d8c *o, void *unused) {
    PadInputs_Update(o->pads, 0);
}
