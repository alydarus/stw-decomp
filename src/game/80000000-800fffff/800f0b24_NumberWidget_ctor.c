/* NumberWidget_ctor @ 800f0b24  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Widget constructor 80101548 sets +0xec. Table 80323088 includes Number::Run (800f0bc8), which checks printed at +0xfc. */
#include "match/ctx.h"

typedef struct Number {
    char x0[0xec];
    void *vtbl;
    void *value;
    int font;
    int shownNumber;
    int printed;
} Number;

extern char D_80323088[];
extern void *__ct__6WidgetFv(void *);

Number *__ct__12NumberWidgetFv(Number *number) {
    __ct__6WidgetFv(number);
    number->vtbl = D_80323088;
    number->value = 0;
    number->printed = -1;
    return number;
}
