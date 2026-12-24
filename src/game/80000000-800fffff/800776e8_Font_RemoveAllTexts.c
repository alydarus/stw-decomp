/* Font_RemoveAllTexts @ 800776e8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Takes all 0x48 text handles of a font away, see Font_RemoveText (80077174). 8007441c passes the first font of the text
 * manager. */
#include "match/ctx.h"

typedef struct Font Font;
void Font_RemoveText(Font *font, int handle);

void Font_RemoveAllTexts(Font *font) {
    u32 handle;

    for (handle = 0; handle < 0x48; handle++) {
        Font_RemoveText(font, handle);
    }
}
