/* 800fdf0c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__16Element_800fdf0cFv */
//CPP
#include "match/ctx.h"

struct String {
    char *text;
    ~String();    /* 0x80007fb4 */
};
/* an element of the list that 800fdea0 clears: 16 bytes */
struct Element_800fdf0c {
    String name;
    String text;
    int x8[2];
    ~Element_800fdf0c();
    void operator delete(void *);    /* 0x800f43c4 */
};
Element_800fdf0c::~Element_800fdf0c() {}
