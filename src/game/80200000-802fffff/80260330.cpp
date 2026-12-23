struct Bits { unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Gb { char pad[0x753]; Bits f; };
extern Gb D_80448BC0;
struct Own { char pad[0x233]; Bits f233; };
struct T { char pad[0x2c]; Own *own; char pad30[8]; short s38; char pad3a[0x42]; Bits f7c; };
extern "C" void fn_80046ad0(Own *);
extern "C" void fn_80260330(T *t) {
    if (t->f7c.b0) {
        D_80448BC0.f.b1 = 0;
    } else {
        if (!t->own->f233.b3) fn_80046ad0(t->own);
    }
    t->s38 = 0;
}
