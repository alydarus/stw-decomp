/* NamedItem_ctor @ 80111e88  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* element of alloc__11Pool<4Elem> (8011310c / 801142d8): a WString (ctor 80007f3c __ct__7WStringFv) and a word */
struct UNI_STRING { void *buf; UNI_STRING(); };
struct NamedItem {
    UNI_STRING name;
    s32 x4;
    NamedItem();
};
NamedItem::NamedItem() : x4(0) {}
