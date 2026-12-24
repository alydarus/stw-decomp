/* 8024057c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MinotaurSpecial_LineFromSide */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z; } V3;
typedef struct { V3 lo; float pad; V3 hi; } Box;
extern V3 D_80448254;
extern V3 D_80448264;
void MinotaurSpecial_LineFromSide(void *self, V3 *a, V3 *b, const V3 *c, u8 f, const Box *box) {
    if (f & 0xc) {
        a->y = c->y;
        b->y = c->y;
        if (f & 4) {
            a->x = box->lo.x;
            b->x = box->hi.x;
        } else {
            a->x = box->hi.x;
            b->x = box->lo.x;
        }
        a->z = c->z;
        if (a->z < D_80448254.z) a->z = D_80448254.z;
        if (a->z > D_80448264.z) a->z = D_80448264.z;
        b->z = a->z;
    } else {
        a->y = c->y;
        b->y = c->y;
        if (f & 1) {
            a->z = box->lo.z;
            b->z = box->hi.z;
        } else {
            a->z = box->hi.z;
            b->z = box->lo.z;
        }
        a->x = c->x;
        if (a->x < D_80448254.x) a->x = D_80448254.x;
        if (a->x > D_80448264.x) a->x = D_80448264.x;
        b->x = a->x;
    }
}
