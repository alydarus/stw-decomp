/* Ent_LIGHTSOURCE_vm10 @ 80231948  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80231760 stores the returned light index at +0x48 (800659b0 and 800658f4).
 * The wrappers at 800658ac and 800658d0 forward it to 80065aa4 and 80065af8,
 * which index the light array. GC 8033bd40 is the LIGHTSOURCE table. */
#include "match/ctx.h"

typedef struct LightSource {
    u8 pad0[0x48];
    u16 index;
} LightSource;

extern char D_8035A138[];
void fn_800658ac(void *lighting, u16 index);

void fn_80231948(LightSource *light)
{
    fn_800658ac(D_8035A138, light->index);
}
