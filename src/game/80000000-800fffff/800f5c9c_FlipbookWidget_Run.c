/* FlipbookWidget_Run @ 800f5c9c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct E { int w; unsigned short h4; unsigned short h6; };
struct V { char d[0x14]; };
struct T { char p[0xd4]; int w0xd4, w0xd8, w0xdc, w0xe0; unsigned short h0xe4, h0xe6, h0xe8, h0xea; char q[4]; struct V v; int i; int j; };
extern void Run__6WidgetFv(struct T *);
extern struct E *FlipbookFrameList_At(struct V *, int);
extern unsigned FlipbookFrameList_Count(struct V *);
void Run__14FlipbookWidgetFv(struct T *t) {
    Run__6WidgetFv(t);
    if (t->j++ >= FlipbookFrameList_At(&t->v, t->i)->h4) {
        t->i = (t->i + 1) % FlipbookFrameList_Count(&t->v);
        t->j = 0;
    }
    t->w0xd8 = t->w0xe0 = t->w0xdc = t->w0xd4 = FlipbookFrameList_At(&t->v, t->i)->w;
    t->h0xe4 = t->h0xe6 = t->h0xe8 = t->h0xea = FlipbookFrameList_At(&t->v, t->i)->h6;
}
