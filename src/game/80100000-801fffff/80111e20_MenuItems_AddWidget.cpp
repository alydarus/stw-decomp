/* MenuItems_AddWidget @ 80111e20  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
struct Widget;
/* the list of widgets at +4; alloc is written out at 801111f8 */
template <class T> struct WidgetPtrList { T *alloc(const T &v); };

extern "C" void MenuItems_AddWidget(char *arg0, Widget *arg1) {
    Widget *sp8;

    sp8 = arg1;
    ((WidgetPtrList<Widget *> *)(arg0 + 4))->alloc(sp8);
}
