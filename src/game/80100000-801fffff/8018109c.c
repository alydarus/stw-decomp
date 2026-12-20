/* 8018109c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8018109c */
#include "match/ctx.h"
/* 80180180 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8018109c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { u8 a : 1; u8 b : 1; u8 c : 6; } B;
typedef struct Q { unsigned int x0; char p4[0x78 - 4]; void *x78; char p7c[6]; u16 h82; u32 x84; } Q;
typedef struct { Q *x0; float x4; float x8; } P;
typedef struct O { u32 x0; char p4[4]; B b8; char p9[3]; P *xc; } O;
extern u8 fn_80264810(Q *);
extern void fn_8026498c(Q *);
static inline u8 own(Q *q, O *o, u32 id) {
    u8 r = 0;
    if (o == q->x78 && id == q->x84) r = 1;
    return r;
}
static inline u8 busy(Q *q, O *o, u32 id) {
    u8 r = 0;
    if (o == q->x78 && id == q->x84 && (q->h82 != 0 || (q->x0 != 0 && fn_80264810(q)))) r = 1;
    return r;
}
static inline u8 active(O *o) {
    u8 r;
    if (!o->b8.a) r = 0;
    else if (o->xc) r = busy(o->xc->x0, o, o->x0);
    else r = 0;
    return r;
}
static inline void setA(O *o, u8 v) { o->b8.a = v; }
void fn_8018109c(O *o) {
    if (o->xc) {
        if (own(o->xc->x0, o, o->x0) && o->b8.a) {
            if (active(o)) {
                fn_8026498c(o->xc->x0);
                o->xc->x8 = 0.0f;
            }
        }
        o->xc = 0;
    }
    setA(o, 0);
}
