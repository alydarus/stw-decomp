/* Ent_IGNITE_AREA_vm3 @ 8022e1b8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC vtable 8033b798. 8022e324 stores the Character passed to 800440ec
   at +30. 8022e264 clears +34, 8022e1b8 sets it after triggering via 800666e8,
   and 8022e1f0 blocks a repeat. 8022e33c restores the flag from one byte. */
#include "match/ctx.h"

struct Character;
struct Entity_8033B798 {
    char base[0x30];
    struct Character *character;
    u8 triggered;
};

void fn_800666e8(struct Entity_8033B798 *, struct Character *);

void fn_8022e1b8(struct Entity_8033B798 *entity) {
    fn_800666e8(entity, entity->character);
    entity->triggered = 1;
}
