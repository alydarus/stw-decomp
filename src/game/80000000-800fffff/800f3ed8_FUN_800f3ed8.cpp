/* 800f3ed8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__7SectionFv */
//CPP
#include "match/ctx.h"
extern "C" void fn_800f43c4(void *);

/* eleven kinds of list; each has its own destructor function (0x801008bc .. 0x80101054, 0x800f7768) */
template <int N> struct List {
    int x0[5];
    ~List();
};
/* the lists of a section, as in 800f335c */
struct Section {
    int x0[5];
    List<1> x14;
    List<2> x28;
    List<3> x3c;
    List<4> x50;
    List<5> x64;
    List<6> x78;
    List<7> x8c;
    List<8> xa0;
    List<9> xb4;
    List<10> xc8;
    List<11> xdc;
    ~Section();
    void operator delete(void *p) { fn_800f43c4(p); }
};
Section::~Section() {}
