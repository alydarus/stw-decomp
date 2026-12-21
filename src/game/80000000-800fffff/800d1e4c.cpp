/* 800d1e4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800d1e4c; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800d1374 uses Palette.ink and the same font face. 80077eb8 returns the text handle released by 800d1f14. */
/* GC 800d1ee0..800d1ef8 stores only x, y and z before the text call, leaving w unwritten. */
#include "match/ctx.h"

struct V4 { float x, y, z, w; };
struct S2 { int a, b; };
struct C4 { u8 r, g, b, a; };
struct Palette { char p0[0x3ee0]; C4 ink; };
struct O { char p[4]; float x, y, z; char p10[4]; float f14; char *text; int handle; };
struct M { char p[0xc]; void *face; };
extern "C" M D_80361bf8;
extern "C" Palette D_8035B330;
extern "C" unsigned short sda_m7ff4;
extern "C" int fn_80077eb8(void *, char *, V4 *, S2 *, C4 *, int, int, float, float);
extern "C" void fn_800d1e4c(O *o, V4 *p) {
    float z = p->z, y = p->y, x = p->x;
    o->x = x;
    o->y = y;
    o->z = z;
    o->y += 8.0f;
    o->x = 0.0f;
    S2 s = { 0, 100 };
    s.a = sda_m7ff4;
    C4 c = D_8035B330.ink;
    V4 v;
    v.x = o->x;
    v.y = o->y;
    v.z = o->z;
    o->handle = fn_80077eb8(D_80361bf8.face, o->text, &v, &s, &c, 0, 2, 16.0f, 0.0f);
}
