/* 800e24e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__10HighlightsFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

typedef unsigned char u8;
typedef float f32;
struct Flags { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
/* the highlight on a model; constructor 800e2548, destructor 800e25a0 */
struct Highlight {
    f32 x0[5];
    Flags flags;
    int kind;
    Highlight();
    ~Highlight();
};
struct Highlights {
    void *model;
    u8 x4, x5;
    int x8[2];
    Highlight x10;
    Highlights(void *model);
    ~Highlights();
};
extern int sda_m7e68;    /* light set, -1 = none */
extern "C" int AmbientSlots_Alloc();
extern "C" void AmbientSlots_Free(int);
Highlights::~Highlights() {
    if (sda_m7e68 != -1) {
        AmbientSlots_Free(sda_m7e68);
        sda_m7e68 = -1;
    }
}
