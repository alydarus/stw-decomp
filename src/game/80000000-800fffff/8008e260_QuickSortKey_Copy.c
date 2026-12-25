/* QuickSortKey_Copy @ 8008e260  EXACT with GC/2.7 -O4,s (variant const) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8008d9cc identifies the Key copy constructor and its two halfwords. 8008e230 copies the same prefix. */
#include "match/ctx.h"

typedef struct {
    u16 major, minor;
} Key;

void __ct__12QuickSortKeyFRC12QuickSortKey(Key *dst, const Key *src)
{
    dst->major = src->major;
    dst->minor = src->minor;
}
