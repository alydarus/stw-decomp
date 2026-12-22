/* 8029a2b8 EXACT GC/1.2.5n -O4,p -inline auto - worker FP func fn_8029a2b8 */
#include "match/ctx.h"
#include "match/ctx.h"
/* 8029a2b8: Dolphin OS __OSGetEffectivePriority shape (OSThread.priority 0x2d0, .base 0x2d4, .queueMutex.head 0x2f4;
   OSMutex.queue.head 0x0, .link.next 0x10), built like its SDK neighbours (1.2.5n -O4,p) */
typedef struct Thread Thread;
typedef struct Mutex { Thread *head; Thread *tail; Thread *thread; s32 count; struct Mutex *next; struct Mutex *prev; } Mutex;
struct Thread { u8 context[0x2d0]; s32 priority; s32 base; u8 pad[0x2f4 - 0x2d8]; Mutex *mutexHead; };
s32 __OSGetEffectivePriority(Thread *thread) {
    s32 priority = thread->base;
    Mutex *mutex;
    for (mutex = thread->mutexHead; mutex; mutex = mutex->next) {
        Thread *blocked = mutex->head;
        if (blocked && blocked->priority < priority) priority = blocked->priority;
    }
    return priority;
}
