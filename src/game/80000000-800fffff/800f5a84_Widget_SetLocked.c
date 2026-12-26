/* Widget_SetLocked @ 800f5a84  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Widget constructor 80101548 clears both bytes. Label::Draw (800f124c) tests hidden at +0x84 and second at +0x85. */
#include "match/ctx.h"

typedef struct Widget {
    char x0[0x84];
    u8 hidden;
    u8 second;
} Widget;

void SetLocked__6WidgetFUc(Widget *widget, u8 second) {
    widget->second = second;
}
