/* 8016157c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__9VoiceListFv */
//CPP
#include "match/ctx.h"
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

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
struct Name {
    char *name;
    unsigned short number;
    ~Name();    /* 0x80182e70, in another unit */
};
struct NameNode {
    Name name;
    int x8;
    NameNode *next;
};
struct VoiceList {    /* sda_m6d6c */
    List<NameNode> list;
    ~VoiceList();
};
VoiceList::~VoiceList() {}
