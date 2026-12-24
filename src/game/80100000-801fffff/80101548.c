/* 80101548 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80101548; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800f124c uses colour and hidden/second. 801017dc identifies the name. 800f5c40 indexes handlers at +88.
    800f47d4 calls actions at +b8..+cc with +b0/+b4 and decrements the timer at +d0. */
#include "match/ctx.h"

struct Widget {
    int x[0x50 / 4];
    int colour[4];
    int colourStep[4];
    int targetColour[4];
    struct StringNode *name;
    u8 hidden, second;
    char p86[2];
    struct Action *handlers[10];
    struct Widget *widget;
    struct Menu *menu;
    struct Action *onAnimationEnd;
    struct Action *onMoveEnd;
    struct Action *onResizeEnd;
    struct Action *onRotationEnd;
    struct Action *onColourEnd;
    struct Action *onTimerEnd;
    int timer;
    char pd4[0xec - 0xd4];
    char *vtable;
};

extern char D_803230cc[];
extern void __ct__10UNI_STRINGFv(void *);

static inline void tail(struct Widget *o, int z) {
    int i;
    o->hidden = z;
    o->second = z;
    o->onAnimationEnd = NULL;
    o->onMoveEnd = NULL;
    o->onResizeEnd = NULL;
    o->onRotationEnd = NULL;
    o->onColourEnd = NULL;
    o->onTimerEnd = NULL;
    o->timer = z;
    o->widget = NULL;
    o->menu = NULL;
    for (i = z; i < 10; i++) {
        o->handlers[i] = NULL;
    }
}

struct Widget *__ct__6WidgetFv(struct Widget *o) {
    o->vtable = D_803230cc;
    o->x[2] = 0;
    o->x[3] = 0;
    o->x[4] = 0;
    o->x[5] = 0;
    o->x[6] = 0;
    o->x[7] = 0;
    o->x[8] = 0;
    o->x[9] = 0;
    o->x[10] = 0;
    o->x[11] = 0;
    o->x[12] = 0;
    o->x[13] = 0;
    o->x[14] = 0;
    o->x[15] = 0;
    o->x[16] = 0;
    o->x[17] = 0;
    o->x[18] = 0;
    o->x[19] = 0;
    o->colour[0] = 0x800000;
    o->colour[1] = 0x800000;
    o->colour[2] = 0x800000;
    o->colour[3] = 0x800000;
    o->colourStep[0] = 0;
    o->colourStep[1] = 0;
    o->colourStep[2] = 0;
    o->colourStep[3] = 0;
    o->targetColour[0] = 0x800000;
    o->targetColour[1] = 0x800000;
    o->targetColour[2] = 0x800000;
    o->targetColour[3] = 0x800000;
    __ct__10UNI_STRINGFv(&o->name);
    tail(o, 0);
    return o;
}
