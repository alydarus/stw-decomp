/* 801380ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801380ac */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { float x0; char p4[4]; u16 x8; char pa[0x14 - 0xa]; } Ent;
typedef struct {
    char p0[0x310];
    char x310[0x37c - 0x310];
    Ent e[8];
} N;
typedef struct { char p0[0x44c]; u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; } C;
typedef struct {
    char p0[0x2c];
    C *x2c;
    char p30[0x3c - 0x30];
    N *x3c;
    char p40[0x68 - 0x40];
    float x68;
} O;
extern float fn_800a174c(void *, u8, int, C *);
extern float fn_80012ad0(float *);
static inline u8 step(u8 cur, u8 tgt) {
    u8 d = (tgt - cur) & 7;
    if (d > 4) return (cur + 7) & 7;
    if (d) return (cur + 1) & 7;
    return tgt;
}
u8 fn_801380ac(O *o, u8 cur, u8 tgt, float d) {
    u8 i;
    if (!o->x2c->b1 || o->x3c->e[cur].x0 <= 2.5f) return 1;
    i = cur;
    if (d < 16.0f) {
        while (i != tgt) {
            float r;
            i = step(i, tgt);
            if (o->x3c->e[i].x0 * o->x3c->e[i].x0 <= d) return 0;
            r = fn_800a174c(o->x3c->x310, i, 1, o->x2c);
            if (o->x3c->e[i].x8 & 1) {
                float t = o->x68 - r;
                if (fn_80012ad0(&t) < 1.5f) return 0;
            }
        }
    } else goto e2;
    goto done;
b2:
            i = step(i, tgt);
            if (o->x3c->e[i].x0 * o->x3c->e[i].x0 <= d) return 0;
t2:
    if (i != tgt) goto b2;
done:
    return 1;
e2:
    goto t2;
}
