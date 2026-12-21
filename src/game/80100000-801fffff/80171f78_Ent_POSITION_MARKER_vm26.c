/* Ent_TYPE_2_vm26 @ 80171f78  EXACT GC/2.7 -O4,s (passthru [(1, 0)]) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC vtable 0x8032C0F4. Constructor 0x80171d28 clears actor at +0x84,
 * 0x80172440 removes it and 0x80172008 delegates GetPosition to it. */
#include "match/ctx.h"

typedef struct Actor Actor;
typedef struct {
    char pad[0x84];
    Actor *actor;
} Entity_8032C0F4;

void fn_80172440(Entity_8032C0F4 *point, u8 atOnce);

void fn_80171f78(Entity_8032C0F4 *self) {
    if (self->actor) {
        fn_80172440(self, 1);
    }
}
