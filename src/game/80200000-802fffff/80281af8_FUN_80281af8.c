/* FUN_80281af8 @ 80281af8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80281240 defines Ring and counts down timer at +0x18. GC 80281874 assigns each id at +4 via 80281af8. */
#include "match/ctx.h"
#include "include/gc_types.h"

typedef struct {
    u8 mode;
    int id;
    Vec4 pos;
    f32 timer;
    int idx;
    int type;
    struct RingDef *def;
} Ring;

void fn_80281af8(Ring *item, int id)
{
    item->id = id;
    item->timer = 0.0f;
}
