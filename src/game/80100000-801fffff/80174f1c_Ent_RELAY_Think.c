/* 80174f1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_RELAY_Think; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 0x80269f30 constructs vtable 0x8032D3A8 and calls 0x80174d3c, whose labels
 * include "relay handles", "relay framecounts" and "relay triggered flags".
 * 0x80174ea0 saves who at +0x48. 0x80174f1c compares +0x40 with frameCounts and increments it.
 * The handle test at 0x80174f68 is unsigned (cmplwi). */
#include "match/ctx.h"

typedef struct Entity Entity;
typedef struct { u32 *data; u32 count; } HandleSpan;
typedef struct { unsigned *data; u32 count; } IntArray;
typedef struct { u8 *data; u32 count; } ByteArray;

typedef struct {
    char pad[0x20];
    HandleSpan handles;
    ByteArray activity;
    IntArray frameCounts;
    ByteArray triggered;
    u32 frame;
    char pad44[4];
    Entity *who;
} Relay;

extern char D_8035b330[];
void EntityManager_trigger(void *manager, u32 id, Entity *who);

void Think__9Ent_RELAYFv(Relay *self) {
    u32 i;
    for (i = 0; i < self->handles.count; i++) {
        if (!self->triggered.data[i] && self->frameCounts.data[i] <= self->frame) {
            if (self->handles.data[i]) {
                EntityManager_trigger(D_8035b330, self->handles.data[i], self->who);
            }
            self->triggered.data[i] = 1;
        }
    }
    self->frame++;
}
