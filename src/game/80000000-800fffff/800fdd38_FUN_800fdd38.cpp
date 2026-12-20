/* 800fdd38 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__16Element_800fdd38Fv */
//CPP
#include "match/ctx.h"

struct String {
    char *text;
    ~String();    /* 0x80007fb4 */
};
/* an element of the list that 800fdccc clears: 16 bytes */
struct Element_800fdd38 {
    String name;
    int x4[3];
    ~Element_800fdd38();
    void operator delete(void *);    /* 0x800f43c4 */
};
Element_800fdd38::~Element_800fdd38() {}
