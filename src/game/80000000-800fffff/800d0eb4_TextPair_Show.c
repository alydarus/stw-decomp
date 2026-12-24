/* TextPair_Show @ 800d0eb4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800d0ec8 tests the byte at +4, advances age by dt and passes text to 80077eb8. TextPair::Hide is at 800d12b4. */
#include "match/ctx.h"

typedef struct TextPair {
    char *text;
    u8 x4;
    f32 age;
    int first, second;
} TextPair;

void TextPair_Show(TextPair *pair, char *text, u8 x4) {
    pair->text = text;
    pair->age = 0.0f;
    pair->x4 = x4;
}
