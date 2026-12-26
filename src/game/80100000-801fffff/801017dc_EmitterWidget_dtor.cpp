/* 801017dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__13EmitterWidgetFv */
/* Class table 80323390: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#define WIDGET_DTOR_IN_PLACE
#include "include/shared/menu_widget.h"

struct EmitterWidget : Widget {
    virtual ~EmitterWidget();
    int xf0[12];
    /* allocated together; the first one tells whether the others are there */
    void *x120;
    void *x124;
    void *x128;
    void *x12c;
    void *x130;
    void *x134;
    void *x138;
    void *x13c;
    void *x140;
    void *x144;
    virtual void Draw();                        /* +2c 800f0458 */
    virtual void SetHidden(u8);                 /* +3c 800eff60 */
};
EmitterWidget::~EmitterWidget() {
    if (x120) {
        Memory_Free(x120);
        Memory_Free(x124);
        Memory_Free(x128);
        Memory_Free(x12c);
        Memory_Free(x130);
        Memory_Free(x134);
        Memory_Free(x138);
        Memory_Free(x13c);
        Memory_Free(x140);
        Memory_Free(x144);
        x120 = 0;
    }
}
