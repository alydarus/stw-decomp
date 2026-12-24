/* PackedFile_PutBack @ 8000c120  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80311608 and 1 other tables. */
#include "match/ctx.h"

typedef struct { char p0[0x40]; int size; } Source;
typedef struct { Source *source; u8 *low; u8 *end; int xc; int x10; u8 *position; } Writer;

u8 PackedFile_PutBack(Writer *w, u8 value) {
    w->position--;
    if (w->position < w->low || w->end <= w->position) {
        int offset = w->position - (u8 *)w->xc;
        w->x10 = w->source->size + (w->x10 - w->xc) - offset;
        w->xc = w->source->size - offset;
        w->low = w->position = (u8 *)w->source->size;
        w->end = w->low + 1;
    }
    *w->position = value;
    return 1;
}
