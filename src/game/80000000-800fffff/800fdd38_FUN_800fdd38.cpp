/* 800fdd38 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__16Element_800fdd38Fv */
//CPP
#include "match/ctx.h"
extern "C" void fn_800f43c4(void *);

struct UNI_STRING {
    char *text;
    ~UNI_STRING();    /* 0x80007fb4 */
};
/* an element of the list that 800fdccc clears: 16 bytes */
struct Element_800fdd38 {
    UNI_STRING name;
    int x4[3];
    ~Element_800fdd38();
    void operator delete(void *p) { fn_800f43c4(p); }
};
Element_800fdd38::~Element_800fdd38() {}
