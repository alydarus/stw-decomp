/* 80101df8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Run__17AnimateFromActionFPvPv; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801020f8, 801023dc compute the pre-start sentinel as an address, never dereferenced here. */
/* 800ef4bc draws x/y, width/height, angle and colour. 800f47d4 adds each step until its target and fires the corresponding action at +b8..+c8. */
//CPP
#include "match/ctx.h"

/* 800f4614 chains actions through +8. 80101b1c walks the menu at +4.
   GC 801020e0..8010210c stores the five-word end iterator on the stack. 8010240c assumes a last
   widget when a next action is present. 80102118..2c tests b but still accesses the null widget in r3. */
struct N;
struct L;
struct Ob {
    char p[0xc];
    virtual void v0();
    virtual void f(N *, L *);
};

struct N {
    char p0[8];
    int x, y, z;
    int dx, dy, x1c;
    int targetX, targetY, x28;
    int width, height, angle;
    int dWidth, dHeight, dAngle;
    int targetWidth, targetHeight, targetAngle;
    int colour[4], colourStep[4], targetColour[4];
    char p80[0xb0 - 0x80];
    N *widget;
    L *menu;
    Ob *onAnimationEnd;
    Ob *onMoveEnd;
    Ob *onResizeEnd;
    Ob *onRotationEnd;
    Ob *onColourEnd;
    char pcc[0xec - 0xcc];
    virtual void v0();
    virtual u8 f();
};

struct Ch {
    N **data;
    Ch *next;
    Ch *prev;
    u32 room;
    u32 cnt;
};

struct L {
    char p0[4];
    Ch ch;
};

struct It {
    N **p;
    char *before;
    N **hi;
    Ch *prev;
    Ch *next;
};

struct C {
    N *widget;
    L *menu;
    Ob *next;
    char pc[4];
    int dx, dy, dWidth, dHeight, dAngle, steps;
};

static inline void reset(N *n, C *c) {
    n->targetX = n->x;
    n->dx = -c->dx / c->steps;
    n->x = n->x - n->dx * c->steps;
    n->targetY = n->y;
    n->dy = -c->dy / c->steps;
    n->y = n->y - n->dy * c->steps;
    n->targetWidth = n->width;
    n->dWidth = -c->dWidth / c->steps;
    n->width = n->width - n->dWidth * c->steps;
    n->targetHeight = n->height;
    n->dHeight = -c->dHeight / c->steps;
    n->height = n->height - n->dHeight * c->steps;
    n->targetAngle = n->angle;
    n->dAngle = -c->dAngle / c->steps;
    n->angle = n->angle - n->dAngle * c->steps;
    n->onMoveEnd = 0;
    n->onResizeEnd = 0;
    n->onRotationEnd = 0;
}

static inline N **endp(It *e, L *l) {
    e->p = 0;
    e->before = (char *)l->ch.data - sizeof(N *);
    e->hi = l->ch.data + l->ch.cnt;
    e->prev = l->ch.prev;
    e->next = l->ch.next;
    return e->p;
}

extern "C" void Run__17AnimateFromActionFPvPv(C *c, N *b, L *d) {
    N *last = 0;
    It e1;
    It e2;
    It *pe1 = &e1;
    It *pe2 = &e2;
    if (c->steps != 0) {
        if (c->widget != 0) {
            last = c->widget;
            reset(last, c);
        } else if (c->menu != 0) {
            L *l = c->menu;
            Ch *nx;
            N **end;
            N **p;
            p = l->ch.cnt ? l->ch.data : 0;
            end = l->ch.data + l->ch.cnt;
            nx = l->ch.next;
            while (p != endp(pe1, c->menu)) {
                last = *p++;
                reset(last, c);
                if (p == end) {
                    if (nx != 0 && nx->cnt != 0) {
                        p = nx->data;
                        end = p + nx->cnt;
                        nx = nx->next;
                    } else p = 0;
                }
            }
        } else if (b != 0) {
            last = c->widget;
            reset(last, c);
        } else if (d != 0) {
            Ch *nx;
            N **end;
            N **p;
            p = d->ch.cnt ? d->ch.data : 0;
            end = d->ch.data + d->ch.cnt;
            nx = d->ch.next;
            while (p != endp(pe2, d)) {
                last = *p++;
                reset(last, c);
                if (p == end) {
                    if (nx != 0 && nx->cnt != 0) {
                        p = nx->data;
                        end = p + nx->cnt;
                        nx = nx->next;
                    } else p = 0;
                }
            }
        }
    }
    if (c->next != 0) {
        if (!last->f()) {
            c->next->f(b, d);
        } else {
            if (d != 0) last->menu = d;
            if (b != 0) last->widget = b;
            last->onAnimationEnd = c->next;
        }
    }
}
