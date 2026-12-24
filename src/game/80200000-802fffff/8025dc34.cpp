/* 8025dc34 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8025dc34; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8025e158 uses order at +0x38 and enemy at +0x3c. 8025d640 reads the latter as a character
   before calling this routine. The original fourth-component read is preserved. */
//CPP
#include "match/ctx.h"
/* Picks the part that is farthest from the owner and starts on it; without any part the action ends.
   ORIGINAL READS UNSET VALUE: the 4th part of away is never set, and the copy takes it along (8025dc8c, stored at 8025dcec)
   (fix for PC port: set it to 0). Both vectors stay in memory in the DOL (8025dcb8-8025dcec).
   len2() squares y, x, z in that order: fmuls at 8025dcc0 (y), 8025dccc (x), 8025dcd4 (z). */
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct V3 { f32 x, y, z; };
struct V4 {
    f32 x, y, z, w;
    V4 &operator=(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    f32 len2() const {
        f32 yy = y * y;
        f32 xx = x * x;
        f32 zz = z * z;
        return xx + yy + zz;
    }
};
#define TEN(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct Part {
    TEN(a) TEN(b) TEN(c)
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5();
    virtual V3 *pos();
};
struct Owner { char p0[0x14]; V3 pos; char p20[0x24c - 0x20]; Bits f24c; char p24d[0x5d0 - 0x24d]; Bits f5d0; };
struct Action {
    char p0[0x2c];
    Owner *owner;
    char p30[8];
    short order;
    char p3a[2];
    Owner *enemy;
    char p40[0x58 - 0x40];
    int state;
    char p5c[0x68 - 0x5c]; Part *part[5];
};
extern "C" void Activities_StartThrow(Bits *, Owner *, Part *);
extern "C" void fn_8025dc34(Action *o);
static inline void set3(V4 *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }
void fn_8025dc34(Action *o) {
    f32 best = 0.0f;
    s8 farthest = -1;
    s8 i;
    for (i = 0; i < 5; i++) {
        if (o->part[i]) {
            V3 *p = o->part[i]->pos();
            V4 v1;
            V4 v2;
            V4 &away = v1;
            V4 &d = v2;
            f32 far;
            set3(&away, o->owner->pos.x - p->x, o->owner->pos.y - p->y, o->owner->pos.z - p->z);
            d = away;
            far = d.len2();
            if (far > best) {
                best = far;
                farthest = i;
            }
        }
    }
    if (farthest >= 0) {
        Part *t = o->part[farthest];
        o->state = 0xe;
        o->owner->f5d0.b4 = 1;
        Activities_StartThrow(&o->owner->f24c, o->enemy, t);
    } else {
        o->order = 0;
        o->state = 2;
    }
    o->order = 0;
}
