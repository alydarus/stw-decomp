/* 801608dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__7Sound2cFv */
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
struct ItemK;
struct Sound2c {    /* 50 of them at 0x803b55f4 */
    List< Node<ItemK> > x0;
    char p8[0x24];
    ~Sound2c();
};
Sound2c::~Sound2c() {}
