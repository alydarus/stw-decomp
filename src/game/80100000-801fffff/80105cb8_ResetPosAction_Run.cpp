/* 80105cb8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Run__14ResetPosActionFP1TP1C; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80105de4, 80105f08 compute the pre-start sentinel as an address, never dereferenced here. */
/* 8010e688 saves initial x/y at +0/+4. 800f47d4 updates x/y and runs actions at +b8/+bc. 80101b1c walks the same widget list. */
//CPP
#include "match/ctx.h"

struct T {
    int initialX, initialY, x, y;
    char p10[4];
    int dx, dy;
    char p1c[0xb8 - 0x1c];
    struct L *onAnimationEnd, *onMoveEnd;
    char pc0[0xec - 0xc0];

    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void reset();

    void Reset() {
        x = initialX;
        dx = 0;
        y = initialY;
        dy = 0;
        onAnimationEnd = 0;
        onMoveEnd = 0;
        reset();
    }
};

struct Seg {
    T **data;
    Seg *next;
    Seg *prev;
    u32 room;
    u32 count;
};

struct C {
    int x0;
    T **data;
    Seg *next;
    Seg *prev;
    u32 room;
    u32 count;
};

struct It {
    T **cur;
    char *before;
    T **past;
    Seg *prev;
    Seg *next;

    It(C *menu) {
        cur = 0;
        before = (char *)menu->data - sizeof(T *);
        past = menu->data + menu->count;
        prev = menu->prev;
        next = menu->next;
    }
};

struct L {
    char p[0xc];
    virtual void s0();
    virtual void f(T *, C *);
};

struct ResetPosAction {
    T *widget;
    C *menu;
    L *next;
    void Run(T *a, C *b);
};

void ResetPosAction::Run(T *a, C *b) {
    if (widget) {
        widget->Reset();
    } else if (menu) {
        T **past;
        Seg *s;
        T **cur;
        if (menu->count != 0) cur = menu->data; else cur = 0;
        past = menu->data + menu->count;
        s = menu->next;
        while (cur != It(menu).cur) {
            (*cur)->Reset();
            cur++;
            if (cur == past) {
                if (s && s->count) {
                    cur = s->data;
                    past = cur + s->count;
                    s = s->next;
                } else {
                    cur = 0;
                }
            }
        }
    } else if (a) {
        a->Reset();
    } else if (b) {
        T **cur;
        T **past;
        Seg *s;
        if (b->count != 0) cur = b->data; else cur = 0;
        past = b->data + b->count;
        s = b->next;
        while (cur != It(b).cur) {
            (*cur)->Reset();
            cur++;
            if (cur == past) {
                if (s && s->count) {
                    cur = s->data;
                    past = cur + s->count;
                    s = s->next;
                } else {
                    cur = 0;
                }
            }
        }
    }
    if (next != 0) next->f(a, b);
}
