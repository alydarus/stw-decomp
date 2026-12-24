/* TextureItem_ctor @ 80111fd4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* element of alloc__11Pool<4Elem> (8011310c / 801142d8): a WString (ctor 80007f3c __ct__7WStringFv) and a word */
typedef struct UNI_STRING { void *buf; } UNI_STRING;
typedef struct NamedWord {
    UNI_STRING name;
    s32 x4;
} NamedWord;
void __ct__10UNI_STRINGFv(UNI_STRING *);

NamedWord *TextureItem_ctor(NamedWord *e) {
    __ct__10UNI_STRINGFv(&e->name);
    e->x4 = 0;
    return e;
}
