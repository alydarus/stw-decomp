/* 800fdf0c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__11TexturePageFv */
//CPP
#include "match/ctx.h"
extern "C" void fn_800f43c4(void *);

struct UNI_STRING {
    char *text;
    ~UNI_STRING();    /* 0x80007fb4 */
};
/* an element of the list that 800fdea0 clears: 16 bytes */
struct TexturePage {
    UNI_STRING name;
    UNI_STRING text;
    int x8[2];
    ~TexturePage();
    void operator delete(void *p) { fn_800f43c4(p); }
};
TexturePage::~TexturePage() {}
