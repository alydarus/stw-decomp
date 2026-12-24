/* WString_Length @ 80008d00  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Returns the length of a 16-bit string: handle, then text, then the halfword at +2, which the constructor 80007dfc
   sets to the number of characters. */
#include "match/ctx.h"
struct Text { u16 refs, len, cap, chars[1]; };
struct Handle { struct Text *text; };
struct UNI_STRING { struct Handle *handle; }; /* UNI_STRING of 80007dfc */
u16 len__10UNI_STRINGCFv(struct UNI_STRING *s) {
    return s->handle->text->len;
}
