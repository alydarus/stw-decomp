/* FUN_80123060 @ 80123060  EXACT GC/2.7 -O4,s (passthru ['const2']) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801081d4 and 8010e688 copy the five-word iterator built by 80115240, then compare
 * its first word with the end iterator from 801123e8. Each GC load precedes its store. */
#include "match/ctx.h"

typedef struct Iterator {
    s32 words[5];
} Iterator;

void fn_80123060(Iterator *dest, const Iterator *src)
{
    dest->words[0] = src->words[0];
    dest->words[1] = src->words[1];
    dest->words[2] = src->words[2];
    dest->words[3] = src->words[3];
    dest->words[4] = src->words[4];
}
