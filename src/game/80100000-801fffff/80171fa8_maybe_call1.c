/* maybe_call1 @ 80171fa8  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC vtable 0x8032C0F4. Constructor 0x80171d28 clears actor at +0x84,
 * 0x80172440 removes it and 0x80172008 delegates GetPosition to it.
 * 0x80171fd8 calls the same function with 0. */
#include "match/ctx.h"

typedef struct Actor Actor;
typedef struct {
    char pad[0x84];
    Actor *actor;
} Entity_8032C0F4;

void fn_80048be4(Actor *, int);

void fn_80171fa8(Entity_8032C0F4 *self) {
    if (self->actor) {
        fn_80048be4(self->actor, 1);
    }
}
