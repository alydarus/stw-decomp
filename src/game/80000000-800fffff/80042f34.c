/* 80042f34 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80042f34 */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { float x, y, z, w; } V4;
typedef struct { float x, y, z; } V3;
typedef struct { char p[0x14]; float x14, x18, x1c; float x24_[1]; } X;
typedef struct {
    char p[0x14]; float x14, x18, x1c; char p20[4]; float x24, x28, x2c; char p30[0xa8 - 0x30]; float xa8;
    char pac[0xc4 - 0xac]; int xc4; char pc8[0x1e8 - 0xc8]; V4 v1e8; char p1f8[0x218 - 0x1f8]; float x218;
    char p21c[0x233 - 0x21c]; struct F8 f233; struct F8 f234; struct F8 f235; char p236[0x24c - 0x236]; struct F8 f24c; struct F8 f24d;
    char p24e[0x254 - 0x24e]; int x254; char p258[0x30c - 0x258]; struct F8 f30c; char p30d[3]; char x310[0x450 - 0x310]; char x450[0x614 - 0x450]; void *x614;
} A;
extern float D_80360434[];
extern u8 fn_800b71c4(void *, V3 *, int, float);
extern void fn_800213ac(struct F8 *, V4 *);
extern void fn_800a1898(void *, V4 *);
extern void fn_80089a44(void *, V4 *);
static inline void set3(V3 *v, float x, float y, float z) {
    v->x = x;
    v->y = y;
    v->z = z;
}
static inline void off3(V3 *v, A *o, float a, float b) {
    set3(v, o->x14 + a, o->x18 + b, o->x1c + a);
}
void fn_80042f34(A *o, V4 *p) {
    if (o->xc4 != 0) o->x218 = o->x218 + D_80360434[1];
    if (!o->f235.a2) {
        if (o->f30c.a0 && o->xc4 != 0 && o->xc4 != 0x39 && o->xc4 != 0x34 && !o->f234.a1 && o->f233.a7 && (o->f234.a0 || o->x254 != 0x3e)
            && -o->x24 * p->x + -o->x28 * p->y + -o->x2c * p->z >= 6.0f) {
            V3 v;
            off3(&v, o, 0.0f, 1.5f);
            if (fn_800b71c4(o->x614, &v, 2, o->xa8)) {
                struct F8 *f = &o->f24c;
                f->a1 = 1;
                f->a4 = 1;
                f[1].a3 = 1;
                fn_800213ac(f, p);
            }
        }
        o->f235.a2 = 1;
    }
    fn_800a1898(o->x310, p);
    o->v1e8.x = p->x;
    o->v1e8.y = p->y;
    o->v1e8.z = p->z;
    o->v1e8.w = p->w;
    fn_80089a44(o->x450, p);
}
