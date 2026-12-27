/* UseClip_IsCurrentCutscene @ 801bf380  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801bf380..394 compares the first word of 804575a0 (cur in 80044474)
 * with the word at 8035b330 + 0x3edc, cleared by 80069f20. */
#include "match/ctx.h"
#include "include/shared/limits.h"

typedef struct S_804575a0 {
    void *cur;
    char p4[8];
} S_804575a0;

typedef struct S_8035b330 {
    char p0[ENTITY_MANAGER_AT(0x3edc)];
    void *x3edc;
} S_8035b330;

extern S_804575a0 D_804575A0;
extern S_8035b330 D_8035B330;

s32 UseClip_IsCurrentCutscene(void *unused)
{
    return D_804575A0.cur == D_8035B330.x3edc;
}
