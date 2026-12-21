/* FUN_8011200c @ 8011200c  EXACT GC/2.7 -O4,s (passthru [(0, 0), (0, 0)]) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801145f8 constructs the same element. Both leading words are constructed by WString::WString (80007f3c). */
#include "match/ctx.h"

struct WString {
    struct StringNode *node;
};

struct E_8011200c {
    struct WString strings[2];
    u16 x8;
    s8 xa;
    s32 xc;
};

extern void fn_80007f3c(struct WString *);

struct E_8011200c *fn_8011200c(struct E_8011200c *element) {
    fn_80007f3c(&element->strings[0]);
    fn_80007f3c(&element->strings[1]);
    element->x8 = 0;
    element->xa = -1;
    element->xc = 0;
    return element;
}
