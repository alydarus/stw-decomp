/* __StringWrite @ 802ca1ec  EXACT GC/2.7 -O4,p -inline auto -use_lmw_stmw on -str reuse,readonly -common off (worker H4); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MSL sdk_mod/printf.c: __StringWrite bounds the copy by MaxCharCount, increments CharsWritten and returns (void*)1. */
#include "match/ctx.h"

typedef struct {
    char* CharStr;
    u32 MaxCharCount;
    u32 CharsWritten;
} __OutStrCtrl;

extern void* memcpy(void*, const void*, u32);

void* __StringWrite(void* control, const char* buffer, u32 count)
{
    __OutStrCtrl* out = (__OutStrCtrl*)control;
    u32 written = out->CharsWritten;
    u32 limit = out->MaxCharCount;
    u32 chars = limit - written;

    if (written + count <= limit) {
        chars = count;
    }
    memcpy(out->CharStr + written, buffer, chars);
    out->CharsWritten += chars;
    return (void*)1;
}
