/* OSInitThreadQueue @ 8029a1b4  EXACT GC/1.2.5n -O4,p -inline auto - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin OSThread.c: __OSThreadInit (8029a05c) clears both OSThreadQueue pointers with this routine. */
#include "refs/tp/libs/dolphin/include/dolphin/os/OSThread.h"

void OSInitThreadQueue(OSThreadQueue* queue)
{
    queue->head = queue->tail = NULL;
}
