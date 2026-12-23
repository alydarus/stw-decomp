/* fn800e03e8 @ 800e03e8  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800e1ab4 constructs 17 Light objects of 0x100 bytes. 800e0644 indexes light[] with the signed next byte at +0x1100. */
#include "match/ctx.h"

typedef struct Light { int x0[64]; } Light;
typedef struct Lights { Light light[17]; s8 next; } Lights;

void fn_800e086c(Light *light);

void fn_800e03e8(Lights *lights) {
    u32 i;
    for (i = 0; i < 17; i++) {
        fn_800e086c(&lights->light[i]);
    }
    lights->next = 0;
}
