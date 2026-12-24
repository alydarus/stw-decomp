/* 8025d21c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct B8 { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; } B8;
typedef struct E { char p[0x233]; B8 f233; char p234[0x31a - 0x234]; short h31a; } E;
typedef struct T { E *e[0x32]; } T;
typedef struct TT { char p[0xc8]; int xc8; } TT;
typedef struct O { void *vp; char p4[0x78]; B8 f7c; } O;
extern char D_8033e1b0[];
extern char D_8031ccf0[];
extern char D_8031cd00[];
extern u8 sda_m627a;
extern TT *sda_m62a8;
extern void Character_TakeImpact(E *, int, int, int, int);
static inline O *body(O *o, int z) {
    if (o != 0) {
        int off;
        int zero;
        T *t;
        int i;
        o->vp = D_8033e1b0;
        sda_m627a--;
        if (o->f7c.b0) {
            t = (T *)sda_m62a8;
            i = z;
            off = i;
            zero = i;
            for (; i < 0x32; i++, off += 4) {
                E *e = t->e[i];
                if (e != 0 && !e->f233.b3) Character_TakeImpact(e, 8, ((TT *)t)->xc8, e->h31a, 0);
                t->e[i] = (E *)zero;
            }
        }
        if (o != 0) {
            o->vp = D_8031ccf0;
            if (o != 0) o->vp = D_8031cd00;
        }
    }
    return o;
}
O *fn_8025d21c(O *o) { return body(o, 0); }

