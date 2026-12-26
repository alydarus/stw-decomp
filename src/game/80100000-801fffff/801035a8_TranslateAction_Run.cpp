/* 801035a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Run__15TranslateActionFPvPv; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80103794, 8010395c, 80103ad4, 80103c3c compute the pre-start sentinel as an address, never dereferenced here. */
/* 800ef4bc draws x/y, width/height, angle and colour. 800f47d4 adds each step until its target and fires the corresponding action at +b8..+c8. */
//CPP
#include "match/ctx.h"

/* 800f4614 chains actions through +8. 80101b1c walks the menu at +4.
   GC 8010377c..801037a8 stores the five-word end iterator on the stack. 80103c6c assumes a last
   widget when a next action is present. */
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
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void g();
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
    int steps, x, y;
};

static inline void resetA(N *n, C *c) {
    n->targetX = c->x;
    n->dx = (n->targetX - n->x) / c->steps;
    n->x = n->targetX - n->dx * c->steps;
    n->targetY = c->y;
    n->dy = (n->targetY - n->y) / c->steps;
    n->y = n->targetY - n->dy * c->steps;
    n->onAnimationEnd = 0;
    n->onMoveEnd = 0;
}

static inline void resetB(N *n, C *c, int dx, int dy) {
    n->targetX = n->x + dx;
    n->dx = dx / c->steps;
    n->x = n->targetX - n->dx * c->steps;
    n->targetY = n->y + dy;
    n->dy = dy / c->steps;
    n->y = n->targetY - n->dy * c->steps;
    n->onAnimationEnd = 0;
    n->onMoveEnd = 0;
}

static inline void resetC(N *n, C *c) {
    n->targetX = n->x = c->x;
    n->dx = 0;
    n->targetY = n->y = c->y;
    n->dy = 0;
    n->onAnimationEnd = 0;
    n->onMoveEnd = 0;
    n->g();
}

static inline void resetD(N *n, int dx, int dy) {
    n->targetX = n->x = n->x + dx;
    n->dx = 0;
    n->targetY = n->y = n->y + dy;
    n->dy = 0;
    n->onAnimationEnd = 0;
    n->onMoveEnd = 0;
    n->g();
}

static inline N **endp(It *e, L *l) {
    e->p = 0;
    e->before = (char *)l->ch.data - sizeof(N *);
    e->hi = l->ch.data + l->ch.cnt;
    e->prev = l->ch.prev;
    e->next = l->ch.next;
    return e->p;
}

static inline void begin(It *it, L *l) {
    N **f = l->ch.cnt ? l->ch.data : 0;
    it->hi = l->ch.data + l->ch.cnt;
    it->next = l->ch.next;
    it->p = f;
}

static inline void inc(It *it) {
    it->p++;
    if (it->p == it->hi) {
        Ch *nx = it->next;
        if (nx != 0 && nx->cnt != 0) {
            it->next = nx->next;
            it->p = nx->data;
            it->hi = it->p + nx->cnt;
        } else it->p = 0;
    }
}

extern "C" void Run__15TranslateActionFPvPv(C *c, N *b, L *d) {
    N *last = 0;
    int dx = 0;
    int dy = 0;
    It e1;
    It e2;
    It e3;
    It e4;
    It *pe1 = &e1;
    It *pe2 = &e2;
    It *pe3 = &e3;
    It *pe4 = &e4;
    if (c->steps != 0) {
        if (c->widget != 0) {
            last = c->widget;
            resetA(last, c);
        } else if (c->menu != 0) {
            L *l = c->menu;
            It it;
            begin(&it, l);
            while (it.p != endp(pe1, c->menu)) {
                if (last == 0) {
                    dx = c->x - (*it.p)->x;
                    dy = c->y - (*it.p)->y;
                }
                last = *it.p;
                resetB(last, c, dx, dy);
                inc(&it);
            }
        } else if (b != 0) {
            last = b;
            resetA(last, c);
        } else if (d != 0) {
            It it;
            begin(&it, d);
            while (it.p != endp(pe2, d)) {
                if (last == 0) {
                    dx = c->x - (*it.p)->x;
                    dy = c->y - (*it.p)->y;
                }
                last = *it.p;
                resetB(last, c, dx, dy);
                inc(&it);
            }
        }
    } else {
        if (c->widget != 0) {
            last = c->widget;
            resetC(last, c);
        } else if (c->menu != 0) {
            L *l = c->menu;
            It it;
            begin(&it, l);
            while (it.p != endp(pe3, c->menu)) {
                if (last == 0) {
                    dx = c->x - (*it.p)->x;
                    dy = c->y - (*it.p)->y;
                }
                last = *it.p;
                resetD(last, dx, dy);
                inc(&it);
            }
        } else if (b != 0) {
            last = b;
            resetC(last, c);
        } else if (d != 0) {
            It it;
            it.p = d->ch.cnt ? d->ch.data : 0;
            it.hi = d->ch.data + d->ch.cnt;
            it.next = d->ch.next;
            while (it.p != endp(pe4, d)) {
                if (last == 0) {
                    dx = c->x - (*it.p)->x;
                    dy = c->y - (*it.p)->y;
                }
                last = *it.p;
                resetD(last, dx, dy);
                inc(&it);
            }
        }
    }
    if (c->next != 0) {
        if (!last->f()) {
            c->next->f(b, d);
        } else {
            if (d != 0) last->menu = d;
            if (b != 0) last->widget = b;
            last->onMoveEnd = c->next;
        }
    }
}
