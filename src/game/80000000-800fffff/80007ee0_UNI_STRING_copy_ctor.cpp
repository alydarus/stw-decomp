/* UNI_STRING::UNI_STRING(const UNI_STRING &) @ 80007ee0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class name from the text "UNI_STRING::gc() returns %d\n" (DOL file offset 0x2f66b2, used by 800de878), printed for
   800071d0, which compacts the 16-bit text heap that 800078a0 allocates from.
   Copy constructor: a new handle on the same text, with its count raised. */
#include "match/ctx.h"

struct Text { u16 refs, len, cap, chars[1]; };
struct Handle { Text *text; };
extern "C" Handle *WString_AllocHandle(); /* takes a free handle */
struct UNI_STRING {
    Handle *handle;
    UNI_STRING(const UNI_STRING &other);
};

UNI_STRING::UNI_STRING(const UNI_STRING &other) {
    handle = WString_AllocHandle();
    handle->text = other.handle->text;
    handle->text->refs++;
}
