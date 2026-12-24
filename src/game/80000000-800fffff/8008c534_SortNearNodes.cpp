/* SortNearNodes @ 8008c534  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon) */
#include "match/ctx.h"

struct K {
    u16 x00;
    u16 b0 : 1;
    u16 b1 : 1;
    u16 b2 : 1;
    u16 b3 : 13;
    K() : x00(0xFFFF), b0(0), b1(0), b2(0) {}
};

struct E {
    K x00;
    f32 x04;
};

struct S {
    int x00;
    int x04;
    int x08;
    int x0c;
    int x10;
    int x14;
    E x18;
    S() {
        x00 = 3;
        x04 = 13;
        x08 = 4;
        x0c = 1;
    }
};

typedef u8 (*Cmp)(const E *, const E *);

extern "C" u8 NearNode_Less(const E *, const E *);
extern "C" void SortItems(S *, E *, int, int, Cmp, int);

extern "C" void SortNearNodes(const void *a0, short a1, u8 a2, u32 a3, E *a4, int a5) {
    if (a3 >= 2) {
        S s;
        SortItems(&s, a4, 0, a3 - 1, NearNode_Less, 12);
    }
}
