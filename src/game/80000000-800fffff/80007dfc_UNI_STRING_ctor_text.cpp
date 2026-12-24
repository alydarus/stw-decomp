/* UNI_STRING::UNI_STRING(const u16 *, u16) @ 80007dfc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80007dfc; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class name from the text "UNI_STRING::gc() returns %d\n" (DOL file offset 0x2f66b2, used by 800de878), printed for
   800071d0, which compacts the 16-bit text heap that 800078a0 allocates from.
   Constructor from a counted text (8000810c passes its digit buffer). */
#include "match/ctx.h"

struct Text { u16 refs, len, cap, chars[1]; };
struct Handle { Text *text; };
extern "C" Handle *WString_AllocBuffer(u16 len); /* takes a block for len characters */
extern "C" u16 sda13_m78b8;              /* the end mark */
struct UNI_STRING {
    Handle *handle;
    UNI_STRING(const u16 *src, u16 len);
};
static inline u16 *Copy(u16 *to, const u16 *from, u16 n) {
    while (n--) *to++ = *from++;
    return to;
}

UNI_STRING::UNI_STRING(const u16 *src, u16 len) {
    handle = WString_AllocBuffer(len);
    u16 *end = Copy(handle->text->chars, src, len);
    *end = sda13_m78b8;
    handle->text->len = len;
}
