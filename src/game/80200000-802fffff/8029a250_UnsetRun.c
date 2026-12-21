/* UnsetRun @ 8029a250  EXACT GC/1.2.5n -O4,p -inline auto -str reuse,readonly - gama20000 (AI-generated, GLM-5.3-Flash, Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8029a290..8029a2a0 shifts directly by 31 - priority without checking the priority. */
/* Dolphin OSThread.c: SetEffectivePriority calls UnsetRun at 8029a340. Empty queues clear the RunQueueBits bit for priorities 0..31. */
#include "refs/tp/libs/dolphin/include/dolphin/os/OSThread.h"

extern u32 RunQueueBits;

void UnsetRun(OSThread *thread) {
    OSThread *next = thread->link.next;
    OSThreadQueue *queue = thread->queue;
    OSThread *prev = thread->link.prev;

    if (next == NULL) {
        queue->tail = prev;
    } else {
        next->link.prev = prev;
    }
    if (prev == NULL) {
        queue->head = next;
    } else {
        prev->link.next = next;
    }
    if (queue->head == NULL) {
        RunQueueBits &= ~(1u << (31 - thread->priority));
    }
    thread->queue = NULL;
}
