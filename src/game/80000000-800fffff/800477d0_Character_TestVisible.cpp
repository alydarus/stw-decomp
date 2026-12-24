/* 800477d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_TestVisible */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct V3 { float x, y, z; V3() : x(0.0f), y(0.0f), z(0.0f) {} V3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct E { V3 p; char pc[4]; V3 v; int x1c; };
struct BF { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct O { char p[0x160]; V3 mn; char q[4]; V3 mx; char r[0x233 - 0x17c]; BF f233; };
extern "C" char D_803849c8[];
extern "C" void View_ClassifyBoxes(void *, E *, unsigned);
extern "C" u8 Character_TestVisible(O *o) {
    float ax, ay, az, bx, by, bz;
    ax = o->mn.x; ay = o->mn.y; az = o->mn.z;
    bx = o->mx.x; by = o->mx.y; bz = o->mx.z;
    ax -= 0.2f; ay -= 0.2f; az -= 0.2f;
    bx += 0.2f; by += 0.2f; bz += 0.2f;
    E e;
    e.p = V3(ax, ay, az);
    e.v = V3(bx - ax, by - ay, bz - az);
    View_ClassifyBoxes(D_803849c8, &e, 1);
    if (e.x1c >= 3) { o->f233.b5 = 1; return 1; } o->f233.b5 = 0; return 0;
}
