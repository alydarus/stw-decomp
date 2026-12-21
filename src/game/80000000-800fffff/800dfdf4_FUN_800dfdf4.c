/* FUN_800dfdf4 @ 800dfdf4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800dfd78 locates Lights at +0x14. 800e04d0 visits 17 entries and 800e0858 toggles the global flag. */
#include "match/ctx.h"

typedef struct Light { int x0[64]; } Light;
typedef struct Lights { Light light[17]; s8 next; } Lights;

typedef struct LightList {
    char p0[0x14];
    Lights lights;
} LightList;

void fn_800e04d0(Lights *lights);
void fn_800e0858(void);

void fn_800dfdf4(LightList *list) {
    fn_800e04d0(&list->lights);
    fn_800e0858();
}
