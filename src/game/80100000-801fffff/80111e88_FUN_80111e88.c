/* FUN_80111e88 @ 80111e88  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 8011310c constructs the same element with a WString (80007f3c) followed by a zero word. */
#include "match/ctx.h"

struct WString {
    struct StringNode *node;
};

struct Elem_80111e88 {
    struct WString string;
    s32 x4;
};

extern void fn_80007f3c(struct WString *);

struct Elem_80111e88 *fn_80111e88(struct Elem_80111e88 *element) {
    fn_80007f3c(&element->string);
    element->x4 = 0;
    return element;
}
