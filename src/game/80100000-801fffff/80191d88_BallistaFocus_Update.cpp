/* 80191d88 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__13BallistaFocusFv */
//CPP
#include "match/ctx.h"

typedef float f32;
struct Color {
    f32 r, g, b, a;
};
struct Source { char p0[0x138]; Color color; f32 size; };
struct BallistaFocus {    /* vtable 0x8032E600 */
    virtual void Update();
    virtual void v1();
    virtual void v2();
    virtual void SetSize(f32 size);    /* table offset 0x14 */
    Color color;
    char p14[0x28];
    Source *source;
};
void BallistaFocus::Update() {
    color = source->color;
    SetSize(source->size);
}
