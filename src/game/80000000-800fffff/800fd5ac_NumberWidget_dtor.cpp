/* 800fd5ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__12NumberWidgetFv */
/* Class table 80323088: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#include "include/shared/menu_widget.h"

struct NumberWidget : Widget {
    virtual ~NumberWidget();
    virtual void Run();                         /* +20 800f0bc8 */
    virtual void OnEnterPage();                 /* +24 800f0b70 */
    virtual void OnLeavePage();                 /* +28 800f0b7c */
    virtual void Draw();                        /* +2c 800f0cec */
    virtual void vm12();                        /* +30 800f0c54 */
    virtual void OnChanged();                   /* +34 800f0ca0 */
};
NumberWidget::~NumberWidget() {}
