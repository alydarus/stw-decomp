/* 8024c8f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8024c8f8 */
#include "match/ctx.h"
/* [FP-UNSETREC1] 8024c8f8: init of the 8024cb14 particle-ring TU object: 32 + 2 pool handles (fn_8019a390) turned into element
   pointers and released (rel() of 8024cfd0), then x1c = (0,0,0,w) and x2c..x34 = 0. ORIGINAL READS UNSET VALUE: x1c.w is stored from a
   never-written saved FPR (DOL stfs f31, 0x28(r27)) (fix for PC port: set w). */
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { float x, y, z, w; } V4;
typedef struct { u32 *x0; u16 h4; u16 h6; } P;
typedef struct { u32 h; char p[0xc]; } A;
typedef struct { u32 h; char p[0x1c]; } B;
typedef struct { char p[0x18]; char *x18; char p1c[4]; } Blk;
typedef struct { char p[8]; Blk *x8; } R;
typedef struct { char p[0x14]; u16 x14; char p16[0x30 - 0x16]; u16 x30; } S;
typedef struct { char p[4]; S *x4; R *x8; char pc[0x1c - 0xc]; V4 x1c; float x2c, x30, x34; char p38[0x48 - 0x38]; A a[32]; B b[2]; } O;
extern u32 fn_8019a390(R *, u16);
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline P *hp(u32 h) { return (P *)((h & 0x3fffffff) | 0x80000000); }
static inline void rel(u32 *h) {
    if (*h & 0x80000000) {
        P *p = hp(*h);
        p->x0[p->h6 * 4 + 3] = -1;
        *h &= 0x7fffffff;
    }
}
void fn_8024c8f8(O *o, R *r, const S *s)
{
    float w;
    int i; int n; n = s->x14;
    o->x8 = r;
    o->x4 = (S *)s;
    for (i = 0; i < 32; i++) {
        u32 h = fn_8019a390(r, n);
        ((A *)o->a)[i].h = (u32)(r->x8[h >> 16].x18 + (h & 0xffff) * 8);
        rel(&((A *)o->a)[i].h);
    }
    n = s->x30;
    for (i = 0; i < 2; i++) {
        u32 h = fn_8019a390(r, n);
        ((B *)o->b)[i].h = (u32)(r->x8[h >> 16].x18 + (h & 0xffff) * 8);
        rel(&((B *)o->b)[i].h);
    }
    set4(&o->x1c, 0.0f, 0.0f, 0.0f, w);   /* ORIGINAL READS UNSET VALUE: w never set before this store (fix for PC port) */
    o->x2c = 0.0f;
    o->x30 = 0.0f;
    o->x34 = 0.0f;
}
