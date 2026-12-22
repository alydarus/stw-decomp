/* 802370e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802370e0 */
/* character fields named as in include/include/w6_types.h (Character: +0xc4 char_type, +0x188 skeleton, +0x194.. animation state, +0x1ac anim_id) */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x18]; float x18; } A;
typedef struct { char p[0x48c]; A *x48c; A *x490; char p494[0x4c4 - 0x494]; A *x4c4; A *x4c8; } R;
typedef struct { char p[0xc4]; int char_type; char pc8[0x184 - 0xc8]; float x184; R *skeleton; } P;
typedef struct { char p[0x58]; float x58; } Q;
typedef struct { int x0; P *x4; char p8[8]; Q *x10; char p14[0xc]; float x20; } O;
extern char D_803af484[];
extern float sda_m7c38;
extern u8 fn_80237218(O *);
extern int fn_80239050(O *);
extern int fn_80239020(O *);
extern int fn_80238f00(O *);
extern int fn_80238f30(O *);
extern void fn_80204340(char *, int, P *);
int fn_802370e0(O *o, float t) {
    u8 s;
    int r;
    A *b;
    A *a;
    s = fn_80237218(o);
    if (s) {
        b = o->x4->skeleton->x4c8;
        a = o->x4->skeleton->x490;
        r = fn_80239050(o);
        fn_80204340(D_803af484, 0x61, o->x4);
    } else {
        b = o->x4->skeleton->x4c4;
        a = o->x4->skeleton->x48c;
        r = fn_80239020(o);
        fn_80204340(D_803af484, 0x61, o->x4);
    }
    {
        P *p = o->x4;
        float d = a->x18 * p->x184 + (o->x20 * (b->x18 * p->x184) + t);
        if (d + sda_m7c38 <= o->x10->x58) {
            if (p->char_type == 0) fn_80204340(D_803af484, 0x62, p);
            if (s) r = fn_80238f00(o);
            else r = fn_80238f30(o);
        }
    }
    return r;
}
