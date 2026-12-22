/* fn_8029a250 @ 8029a250  EXACT GC/1.2.5n -O4,p -inline auto -str reuse,readonly - gama20000 (AI-generated, GLM-5.3-Flash, Claude Opus 5.5) */
/* UnsetRun (Dolphin SDK OSThread.c, static there; it sits before __OSGetEffectivePriority as here). Removes a thread from its run queue (SDK OSThread / OSThreadQueue, OSThread.h): link.next (+0x2e0) and link.prev
   (+0x2e4) are re-joined, the queue's tail (+4) takes the previous thread when the thread was last and its head (+0)
   the next one when it was first; when the queue is left empty the priority bit (31 - priority, +0x2d0) is cleared in
   the mask sda13_m5f00, and the thread's queue (+0x2dc) is cleared. 8029a2f4 calls it at 8029a340 and forms the same
   mask at 8029a394..3a8. Assumes priorities 0..31, hence the unsigned shift. */
#include "refs/tp/libs/dolphin/include/dolphin/os/OSThread.h"

extern u32 sda13_m5f00;

void UnsetRun(OSThread *c) {
    OSThread *next = c->link.next;
    OSThreadQueue *queue = c->queue;
    OSThread *prev = c->link.prev;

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
        sda13_m5f00 &= ~(1u << (31 - c->priority));
    }
    c->queue = NULL;
}
