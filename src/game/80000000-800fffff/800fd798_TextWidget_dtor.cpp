/* 800fd798 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__10TextWidgetFv */
/* Class table 80323044: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#include "include/shared/menu_widget.h"

struct TextWidget : Widget {
    virtual ~TextWidget();
    virtual void Run();                         /* +20 800f1128 */
    virtual void OnEnterPage();                 /* +24 800f10bc */
    virtual void OnLeavePage();                 /* +28 800f10dc */
    virtual void Draw();                        /* +2c 800f124c */
    virtual void vm12();                        /* +30 800f11b4 */
    virtual void OnChanged();                   /* +34 800f1200 */
};
TextWidget::~TextWidget() {}
