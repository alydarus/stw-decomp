/* FUN_80205f4c @ 80205f4c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* memory_log.cpp (D_80338088 @ 0x80338088): sets disabled byte x1 on the log struct (layout from sibling 80205df0). */
#include "match/ctx.h"

typedef struct T80205df0 {
    u8 x0;
    u8 x1;
} T80205df0;

void fn_80205f4c(T80205df0 *o) {
    o->x1 = 1;
}
