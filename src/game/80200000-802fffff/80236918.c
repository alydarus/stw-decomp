/* 80236918 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80236918 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a : 1; u8 b : 1; u8 c : 1; u8 d : 1; u8 e : 1; u8 f : 1; u8 g : 1; u8 h : 1; } B;
typedef struct { char p[0x14]; float x14; char p18[4]; float x1c; char p20[0x56c - 0x20]; B b56c; } P;
typedef struct { char p[4]; P *x4; char p8[0x10]; float x18; float x1c; } O;
extern int fn_80236eb8(O *);
extern u8 fn_802391b0(O *);
extern float fn_80237780(O *, int);
extern u8 fn_80239188(O *);
extern int fn_80236a14(O *, float);
extern int fn_80236d90(O *, float);
static inline void set2(float *d, float x, float y) {
    d[0] = x;
    d[1] = y;
}
int fn_80236918(O *o) {
    int r = fn_80236eb8(o);
    float t;
    if (fn_802391b0(o)) set2(&o->x18, o->x4->x14, o->x4->x1c);
    t = fn_80237780(o, 1);
    if (fn_80239188(o)) {
        r = 0x1a;
    } else {
        int s = 0x184;
        if (o->x4->b56c.g) {
            if (!fn_802391b0(o)) s = fn_80236a14(o, t);
            o->x4->b56c.g = 0;
        } else {
            s = fn_80236d90(o, t);
        }
        if (s != 0x184) r = s;
    }
    return r;
}
