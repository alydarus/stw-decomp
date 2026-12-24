/* 80161028 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__7Sound38Fv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

/* singly linked list that owns its nodes */
template <class N> struct List {
    N *head;
    N *next;
    ~List() { Clear(); }
    void Clear() {
        while (head) {
            next = head->next;
            delete head;
            head = next;
        }
        head = 0;
        next = 0;
    }
};
template <class T> struct Node {
    T *item;
    int x4;
    Node *next;
};
struct ItemJ;
struct Sound38 {    /* 400 of them at 0x803afe68 */
    List< Node<ItemJ> > x0;
    char p8[0x30];
    ~Sound38();
};
Sound38::~Sound38() {}
