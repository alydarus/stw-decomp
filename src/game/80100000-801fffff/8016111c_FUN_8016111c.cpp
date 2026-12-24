/* 8016111c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__10BufferListFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Buffer {
    char *data;
    int size;
    ~Buffer() {    /* 0x801617bc */
        if (data) {
            delete data;
            data = 0;
        }
    }
};
struct BufferNode {
    Buffer buffer;
    int x8;
    BufferNode *next;
};
/* sda_m6cb0; List<BufferNode> in 0x8015f7dc, whose destructor the compiler makes only where such a list is declared */
struct BufferList {
    BufferNode *head;
    BufferNode *next;
    ~BufferList();
};
BufferList::~BufferList() {
    while (head) {
        next = head->next;
        delete head;
        head = next;
    }
    head = 0;
    next = 0;
}
