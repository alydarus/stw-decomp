/* 800fdf0c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__16Element_800fdf0cFv */
//CPP
#include "match/ctx.h"
extern "C" void fn_800f43c4(void *);

struct UNI_STRING {
    char *text;
    ~UNI_STRING();    /* 0x80007fb4 */
};
/* an element of the list that 800fdea0 clears: 16 bytes */
struct Element_800fdf0c {
    UNI_STRING name;
    UNI_STRING text;
    int x8[2];
    ~Element_800fdf0c();
    void operator delete(void *p) { fn_800f43c4(p); }
};
Element_800fdf0c::~Element_800fdf0c() {}
