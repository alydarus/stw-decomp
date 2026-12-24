#include "include/shared/character.h"
struct Gb { char pad[0x753]; Bits8 f; };
extern Gb D_80448BC0;
struct T { char pad[0x2c]; Character *own; char pad30[8]; short s38; char pad3a[0x42]; Bits8 f7c; };
extern "C" void fn_80046ad0(Character *);
extern "C" void AresSpecialModule_stop(T *t) {
    if (t->f7c.b0) {
        D_80448BC0.f.b1 = 0;
    } else {
        if (!t->own->flags233.b3) fn_80046ad0(t->own);
    }
    t->s38 = 0;
}
