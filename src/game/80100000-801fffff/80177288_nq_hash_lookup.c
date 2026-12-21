/* nq_hash_lookup @ 80177288  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC vtable 0x8032C970 also contains 0x801772d0. 0x801770f4 calls 0x8006b7dc
 * to store the handles at +0x18 and their allocated count at +0x1c.
 * 0x80177144 uses +0x14 as the unsigned loop bound. 0x80177288 divides by +0x1c. */
#include "match/ctx.h"

typedef struct {
    char pad[0x14];
    u32 count;
    struct {
        int *item;
        u32 count;
    } handles;
} Ent_TYPE_148;

extern char D_8035B330[];
void *fn_8006a218(void *manager, int id);

void fn_80177288(Ent_TYPE_148 *self, u32 index) {
    fn_8006a218(D_8035B330, self->handles.item[index % self->handles.count]);
}
