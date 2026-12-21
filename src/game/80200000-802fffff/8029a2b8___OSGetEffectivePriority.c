/* __OSGetEffectivePriority @ 8029a2b8 EXACT GC/1.2.5n -O4,p -inline auto - worker FP func __OSGetEffectivePriority; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin OSThread.c: OSResumeThread calls this at 8029aaf0. Starting at base, take the best priority waiting on each held mutex. */
#include "refs/tp/libs/dolphin/include/dolphin/os/OSMutex.h"

s32 __OSGetEffectivePriority(OSThread* thread)
{
    s32 priority = thread->base;
    OSMutex* mutex;

    for (mutex = thread->queueMutex.head; mutex; mutex = mutex->link.next) {
        OSThread* blocked = mutex->queue.head;
        if (blocked && blocked->priority < priority) {
            priority = blocked->priority;
        }
    }
    return priority;
}
