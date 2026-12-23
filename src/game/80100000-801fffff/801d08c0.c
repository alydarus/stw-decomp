/* 801d08c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct Q { char p[0x18]; int x18; } Q;
typedef struct Z { char p[0x53c]; Q *x53c; } Z;
typedef struct L { char p[0x44]; Z **x44; unsigned x48; unsigned x4c; } L;
typedef struct A { char p[0x38]; unsigned x38; char p3c[0xc]; L *x48; } A;
typedef struct B { char p[0x232]; char b232; } B;
extern int D_8038ca98[];
extern void fn_801e79a8(char *);
extern int FUN_801e7a20(char *, int);
extern void fn_801d8b34(Q *, B *, int);
static inline void body(A *a, B *b, int f, int z) {
    int i;
    L *l;
    int off;
    if (((1 << (u8)a->x38) & D_8038ca98[(u8)b->b232]) != 0) {
        if ((u8)f) {
            fn_801e79a8((char *)a->x48 + 0x70);
        } else {
            l = a->x48;
            if ((u8)FUN_801e7a20((char *)l + 0x70, (int)(b))) {
                i = z;
                off = i;
                for (; (unsigned)i < l->x4c; ) {
                    Q *q = (*(Z **)((char *)l->x44 + off))->x53c;
                    if (q->x18 == 0x1b) fn_801d8b34(q, b, 0);
                    i++;
                    off += 4;
                }
            }
        }
    }
}
void fn_801d08c0(A *a, B *b, int f) { body(a, b, f, 0); }
