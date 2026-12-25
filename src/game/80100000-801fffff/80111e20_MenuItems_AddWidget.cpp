/* MenuItems_AddWidget @ 80111e20  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
struct Widget;
/* the list of widgets at +4; alloc is written out at 801111f8 */
struct WidgetList { Widget **Append(Widget *const &v); };

extern "C" void MenuItems_AddWidget(char *arg0, Widget *arg1) {
    Widget *sp8;

    sp8 = arg1;
    ((WidgetList *)(arg0 + 4))->Append(sp8);
}
