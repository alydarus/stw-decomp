/* 80101a40 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func each__1OFv; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80101ae8 compute the pre-start sentinel as an address, never dereferenced here. */
/* 800ee928 updates the menu here. 80101b1c walks the same widgets and builds the same end iterator with an integer sentinel. */
//CPP
#include "match/ctx.h"

struct Widget {
    char p[0xec];
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void f();
};

struct Segment {
    Widget **data;
    Segment *next;
    Segment *prev;
    u32 room;
    u32 count;
};

struct MenuPage {
    char p[4];
    Segment widgets;
    void Update();
};

struct End {
    Widget **cur;
    char *before;
    Widget **past;
    Segment *prev;
    Segment *next;

    End(Segment *block) {
        cur = 0;
        before = (char *)block->data - sizeof(Widget *);
        past = block->data + block->count;
        prev = block->prev;
        next = block->next;
    }
};

struct Iterator {
    Widget **cur;
    Widget **past;
    Segment *next;

    Iterator(Segment *block) {
        Widget **first = block->count ? block->data : 0;
        past = block->data + block->count;
        next = block->next;
        cur = first;
    }

    void advance() {
        if (++cur == past) {
            if (next && next->count) {
                cur = next->data;
                past = cur + next->count;
                next = next->next;
            } else {
                cur = 0;
            }
        }
    }
};

void MenuPage::Update() {
    for (Iterator it(&widgets); it.cur != End(&widgets).cur; it.advance()) {
        (*it.cur)->f();
    }
}
