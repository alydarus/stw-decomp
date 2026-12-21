/* FUN_80111fd4 @ 80111fd4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801142d8 constructs the same element with a WString (80007f3c) followed by a zero word. */
#include "match/ctx.h"

struct WString {
    struct StringNode *node;
};

struct Elem_80111fd4 {
    struct WString string;
    s32 x4;
    char pad8[8];
};

extern void fn_80007f3c(struct WString *);

struct Elem_80111fd4 *fn_80111fd4(struct Elem_80111fd4 *element) {
    fn_80007f3c(&element->string);
    element->x4 = 0;
    return element;
}
