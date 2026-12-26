/* SleepAction_Run @ 80105c38  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Runs next after a number of steps: 800f47d4 counts sleep down and runs onSleepEnd with the widget and menu kept here.
 * Action chain and argument order as in 800f4614 / 80105370. */
//CPP
#include "match/ctx.h"

struct Widget;
struct MenuPage;
struct ActionData { char p[0xc]; };
struct Action : ActionData {
    virtual void v0();
    virtual void Run(Widget *, MenuPage *);
};
struct Widget {
    char p[0xb0];
    Widget *widget;
    MenuPage *menu;
    char pb8[0xcc - 0xb8];
    Action *onSleepEnd;
    int sleep;
};
struct SleepAction {
    Widget *widget;
    MenuPage *menu;
    Action *next;
    int pc;
    int steps;
};
extern "C" void Run__11SleepActionFPvPv(SleepAction *action, Widget *a, MenuPage *b) {
    Widget *widget = action->widget ? action->widget : a;
    widget->sleep = action->steps;
    if (action->next) {
        if (widget->sleep == 0) {
            widget->onSleepEnd = 0;
            action->next->Run(a, b);
        } else {
            widget->menu = b;
            widget->widget = a;
            widget->onSleepEnd = action->next;
        }
    }
}
