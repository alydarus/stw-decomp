/* TexturePage_ctor @ 8011200c  EXACT GC/2.7 -O4,s (passthru [(0, 0), (0, 0)]) - worker B */
#include "match/ctx.h"
/* element of alloc__8Pool<1E> (801145f8): two WStrings (ctor 80007f3c __ct__7WStringFv) and three small fields */
struct UNI_STRING { void *buf; UNI_STRING(); };
struct TexturePage {
    UNI_STRING x0;
    UNI_STRING x4;
    s16 x8;
    s8 xa;
    s32 xc;
    TexturePage();
};
TexturePage::TexturePage() : x8(0), xa(-1), xc(0) {}
