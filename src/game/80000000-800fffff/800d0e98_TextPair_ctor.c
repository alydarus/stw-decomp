/* TextPair_ctor @ 800d0e98  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* TextPair::Hide (800d12b4) releases first and second. 800d0ec8 draws text twice and advances age by the frame step. */
#include "match/ctx.h"

typedef struct TextPair {
    char *text;
    u8 x4;
    f32 age;
    int first, second;
} TextPair;

void __ct__8Part1c20Fv(TextPair *pair) {
    pair->text = NULL;
    pair->first = -1;
    pair->second = -1;
    pair->x4 = 0;
}
