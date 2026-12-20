/* 800e0124 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800e0124 */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { float x, y, z, w; } V4;
typedef struct { u8 a, b, c; } C3;
typedef struct { char p[0xb]; u8 tab[3]; signed char be; char pf[5]; char x14[4]; } O;
extern char D_8035a138[];
extern void fn_800e06e0(void *, void *, C3 *, int, int, int, float, float, float);
extern void fn_80065f54(void *, void *, V4 *, int, float, float);
void fn_800e0124(O *o, void *a, float t) {
    C3 c = { 0x8a, 0x80, 0x80 };
    V4 v;
    fn_800e06e0(o->x14, a, &c, 0, o->tab[o->be], 0, 1.5f, 75.0f * t + 5.0f, 0.03f * t + 0.04f);
    o->be++;
    if (o->be >= 3) o->be = 0;
    v.x = 255.0f;
    v.y = 255.0f;
    v.z = 255.0f;
    v.w = 128.0f;
    fn_80065f54(D_8035a138 + 0x106c, a, &v, 0x1e, 15.9f, 0.3f);
}
