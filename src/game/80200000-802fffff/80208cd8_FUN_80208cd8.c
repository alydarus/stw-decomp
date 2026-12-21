/* FUN_80208cd8 @ 80208cd8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80209b74 tests Field.fading at +0 and counts Field.fade at +4 down to zero. */
#include "match/ctx.h"

typedef struct {
    u8 fading;
    f32 fade;
} Field;

void fn_80208cd8(Field *field) {
    field->fading = 1;
    field->fade = 3.0f;
}
