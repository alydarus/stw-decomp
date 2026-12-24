/* SpriteUv_Set @ 800ffad0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800ef4bc and 800ef78c pass four bytes to each E4 entry at 800ffae4,
 * in order x, y, x + width - 1 and y + height - 1. */
#include "match/ctx.h"

typedef struct E4 {
    u8 left;
    u8 top;
    u8 right;
    u8 bottom;
} E4;

void SpriteUv_Set(E4 *entry, u8 x, u8 y, u8 right, u8 bottom) {
    entry->left = x;
    entry->top = y;
    entry->right = right;
    entry->bottom = bottom;
}
