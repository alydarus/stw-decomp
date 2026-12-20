/* 800d1ad0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__5QueueFv */
//CPP
#include "match/ctx.h"

struct Base {
    virtual ~Base();
    virtual void update();
    Base() {}
};

struct Queue : Base {
    char pad[0x10];
    int capacity;
    int headId;
    int headSlot;
    int tailId;
    int tailSlot;
    Queue();
    virtual void update();
};

Queue::Queue()
{
    capacity = 16;
    tailId = 0;
    tailSlot = -1;
    headId = 0;
    headSlot = -1;
}
