/* 800e0028 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800e0028 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { u8 r, g, b; } C3;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0xb]; u8 b[3]; s8 be; char pf[5]; char x14[4]; } O;
extern const C3 sda2_m6574;
extern char D_8035a138[];
extern void fn_800e06e0(void *, int, C3 *, int, int, int, float, float, float);
extern void fn_80065f54(void *, int, V4 *, int, float, float);
void fn_800e0028(O *o, int a, float t) {
    C3 c = sda2_m6574;
    V4 v;
    float x;
    fn_800e06e0(o->x14, a, &c, 0, o->b[o->be], 0, 2.0f, 6.0f * t + 2.0f, 0.03f * t + 0.03f);
    o->be++;
    if (o->be >= 3) o->be = 0;
    x = 30.0f * t;
    v.x = 255.0f;
    v.y = 255.0f;
    v.z = 255.0f;
    v.w = 128.0f;
    if (x > 15.0f) x = 15.0f;
    fn_80065f54(D_8035a138 + 0x106c, a, &v, 0x1e, x, 0.05f);
}
