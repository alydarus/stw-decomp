/* Font_GetRunCount @ 80077140  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Number of sprite runs of a printed text, given the handle that 80077eb8 returned; 0 when the handle is free (slot -1).
 * 80077eb8 adds one run per line of the text: 800d1b0c prints a text, multiplies this by the text height 16 and takes the
 * text away again. handles, slot, texts and runCount as in 80077174. */
#include "match/ctx.h"
typedef struct { int id, slot; } Handle;
typedef struct { char p0[8]; int runCount; char pc[0x194 - 0xc]; } Text;
typedef struct { char p0[0x240]; Handle handles[0x48]; Text texts[0x48]; } Font;
int Font_GetRunCount(Font *font, int handle) {
    if (handle != -1) {
        int slot = font->handles[handle].slot;
        if (slot != -1) return font->texts[slot].runCount;
    }
    return 0;
}
