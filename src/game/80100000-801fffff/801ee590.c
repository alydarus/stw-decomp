/* 801ee590 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801ee590 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { u8 a : 1; u8 b : 1; u8 c : 1; u8 d : 1; u8 e : 1; u8 f : 1; u8 g : 1; u8 h : 1; } B;
typedef struct { char p[0x23b]; B b23b; char p23c[0xea0 - 0x23c]; } A;
typedef struct { char p[8]; A *x8; char pc[4]; u32 x10; } G;
typedef struct { char p[0x1c]; } S;
typedef struct { S e[8]; int xe0; u8 be4; char pe5[3]; int xe8; int xec; float xf0; u8 bf4; } O;
extern G D_80358f58;
extern char D_803d6c24[];
extern void fn_80201748(void *);
extern int fn_8020192c(void *);
extern void fn_801ef66c(S *, int);
extern void fn_801ef694(S *, int, int);
static inline void clr(G *g, int z) {
    u32 i;
    for (i = z; i < g->x10; i++) g->x8[i].b23b.e = z;
}
void fn_801ee590(O *o, int a, int b) {
    u8 j;
    void *x;
    clr(&D_80358f58, 0);
    o->bf4 = 1;
    o->xe8 = 0;
    o->xec = 0;
    o->be4 = 0;
    o->xe0 = b;
    x = D_803d6c24 + 0x750;
    fn_80201748(x);
    for (j = 0; j < 8; j++) fn_801ef66c(&o->e[j], fn_8020192c(x));
    fn_801ef694(&o->e[o->be4], a, o->xe0);
    o->be4++;
    o->xf0 = 0.0f;
}
