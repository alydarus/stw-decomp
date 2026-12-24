/* 800d1e4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MenuButton_Draw */
/* text and handle as in 800d2064; font: TextManager of 800731bc. */
//CPP
#include "match/ctx.h"
struct V3 { float x, y, z, w; };
struct S8 { int a, b; };
struct C4 { int f; };
struct O { char p[4]; float x, y, z; char p10[4]; float scale; unsigned text; int handle; };
struct TextManager { char p[0xc]; void *font; };
struct Particles { char p0[0x3ee0]; C4 colour; };
extern "C" TextManager D_80361bf8;
extern "C" Particles D_8035B330;
extern "C" unsigned short sda_m7ff4;
extern "C" int Font_PrintText(void *, int, V3 *, S8 *, C4 *, int, int, float, float);
extern "C" void MenuButton_Draw(O *o, V3 *p) {
    float z = p->z, y = p->y, x = p->x;
    o->x = x;
    o->y = y;
    o->z = z;
    o->y += 8.0f;
    o->x = 0.0f;
    S8 s = { 0, 100 };
    s.a = sda_m7ff4;
    C4 c = D_8035B330.colour;
    V3 v;
    v.x = o->x;
    v.y = o->y;
    v.z = o->z;
    o->handle = Font_PrintText(D_80361bf8.font, o->text, &v, &s, &c, 0, 2, 16.0f, 0.0f);
}
