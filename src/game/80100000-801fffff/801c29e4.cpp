/* 801c29e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn__1OFiii */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct V { float x, y, z; };
struct O_801c29e4 {
     int xm1; char p1[24 - 0 - 4]; u8 f; char p2[3]; int xa;
    char p3[2924 - 24 - 8]; int xb; float xb70, xb74, xb78, xb7c, xb80, xb84, xb88; float xb8c; V v; char p4[2988 - 2960 - 12]; int xc;
    void fn(int a, int b, int c);
};
void O_801c29e4::fn(int a, int b, int c) {
    V v;
    float u;
    f = 0;
    xm1 = -1;
    xa = a;
    xc = c;
    xb = b;
    v.z = 4000000.0f; v.y = 9000000.0f; v.x = 1.0f;
    this->v.x = v.x; this->v.y = v.y; this->v.z = v.z;
    xb70 = 0.0f; xb74 = 0.0f; xb78 = 0.0f;
    xb7c = u;
    xb80 = 0.0f; xb84 = 0.0f;
    V *pv = &v;
    xb88 = 0.0f;
}

