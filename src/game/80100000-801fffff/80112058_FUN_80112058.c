/* FUN_80112058 @ 80112058  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Action::Run (800f4614, table 80322e58) follows next at +8. 80105cb8 tests the widget and menu overrides at +0/+4. */
#include "match/ctx.h"

extern char D_80322E58[];

struct Action {
    struct Widget *widget;
    struct Menu *menu;
    struct Action *next;
    char *vtable;
};

void fn_80112058(struct Action *action) {
    action->vtable = D_80322E58;
    action->widget = NULL;
    action->menu = NULL;
    action->next = NULL;
}
