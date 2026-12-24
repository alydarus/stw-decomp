/* 80105ff8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Run__11MenuActionsFPvPv; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801060d0 compute the pre-start sentinel as an address, never dereferenced here. */
/* 80114d60 constructs the action list at +14. 80105cb8 uses the widget and menu at +0/+4. 800ffe68 advances its iterator, and 800f4614 follows the action chain at +8. */
//CPP
#include "match/ctx.h"

struct Action {
    char p[0xc];
    virtual void s0();
    virtual void f(void *, void *);
};

struct ActionList {
    Action **data;
    ActionList *next;
    ActionList *prev;
    u32 room;
    u32 count;
};

struct MenuActions {
    void *widget;
    void *menu;
    Action *next;
    char pc[8];
    ActionList actions;
    void Run(void *a, void *b);
};

struct End {
    Action **cur;
    char *before;
    Action **past;
    ActionList *prev;
    ActionList *next;

    End(ActionList *block) {
        cur = 0;
        before = (char *)block->data - sizeof(Action *);
        past = block->data + block->count;
        prev = block->prev;
        next = block->next;
    }
};

void MenuActions::Run(void *a, void *b) {
    Action **past;
    ActionList *block;
    Action **cur;

    if (actions.count) {
        cur = actions.data;
    } else {
        cur = 0;
    }
    past = actions.data + actions.count;
    block = actions.next;
    while (cur != End(&actions).cur) {
        (*cur)->f(widget ? widget : a, menu ? menu : b);
        if (++cur == past) {
            if (block && block->count) {
                cur = block->data;
                past = cur + block->count;
                block = block->next;
            } else {
                cur = 0;
            }
        }
    }
    if (next) {
        next->f(a, b);
    }
}
