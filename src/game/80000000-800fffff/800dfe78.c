/* 800dfe78 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800dfe78 */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 r, g, b; } C3;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[9]; u8 x9; char pa[0x14 - 0xa]; char x14[4]; } O;
extern char D_8035a138[];
extern void fn_800e06e0(void *, void *, C3 *, int, u8, int, float, float, float);
extern void fn_80065f54(void *, void *, V4 *, int, float, float);
void fn_800dfe78(O *o, void *p, float t) {
    C3 c = { 0x80, 0x80, 0xff };
    V4 v;
    float s;
    fn_800e06e0(o->x14, p, &c, 0, o->x9, 0, 2.0f, 4.0f * t + 8.0f, 0.02f * t + 0.03f);
    v.x = 255.0f;
    v.y = 255.0f;
    v.z = 255.0f;
    v.w = 128.0f;
    s = 30.0f * t;
    if (s > 15.0f) s = 15.0f;
    fn_80065f54(D_8035a138 + 0x106c, p, &v, 0x1e, s, 0.05f);
}
