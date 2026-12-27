/* EntityManager_save_state @ 8006a64c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 AI-generated. Clean rewrite of the catalogued source: no padding virtuals (entities are the shared
 EntityInterface, slot +0x90 stores state bytes) and no `#define c`. Collects up to 0x640 state bytes from
 every entity (straight into w->state when raw), else packs them into D_803a7b14 + 0x29: runs of six 0/1 values,
 three 0..3, two 0..7 or one 0..0x1f each become one byte with a tag in the top bits; other bytes are copied
 after a length byte (at most 0x1f).
 * Name: slot +0x90 is the Save member of the entities (Save__6PickupFPUcPi at 8017a0a8); 8028ec88 calls this to fill the state buffer that 80067368
 * allocates, 8006a460 is the opposite. Unit: "entity_manager.cpp" (file name at 0x80316e10); D_8035b330 is its one EntityManager. */
/* 8006a6dc..ec passes the remaining count by address and uses the returned cursor; the base slot 80316cf0+0x90 points to 8002e46c (returns r4). */
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/entity_iface_803145bc.h"

struct EntityManager {
    char p0[0xc];
    EntityInterface **ents;
    u32 count;
    char p14[ENTITY_MANAGER_AT(0x3f38) - 0x14];
    u8 *state;
};
extern "C" u8 D_803a7b14[];

/* ORIGINAL FAULT: neither the 0x640 bytes of state nor the room in the save block are tested; the entities can write past both. */
extern "C" void EntityManager_save_state(EntityManager *w, u8 raw)
{
    int left;
    u8 buf[0x646] = {0};
    u8 *p;
    u32 i;
    u8 *q;
    if (raw) p = w->state;
    else p = buf;
    left = 0x640;
    for (i = 0; i < w->count; i++) {
        EntityInterface *e = w->ents[i];
        if (e) p = e->Save(p, &left);
    }
    if (raw) return;
    q = D_803a7b14 + 0x29;
    p = buf;
    while (p < buf + (0x640 - left)) {
        if (p[0] <= 1 && p[1] <= 1 && p[2] <= 1 && p[3] <= 1 && p[4] <= 1 && p[5] <= 1) {
            *q++ = p[0] << 5 | 0x40 | p[1] << 4 | p[2] << 3 | p[3] << 2 | p[4] << 1 | p[5];
            p += 6;
        } else if (p[0] <= 3 && p[1] <= 3 && p[2] <= 3) {
            *q++ = p[0] << 4 | 0x80 | p[1] << 2 | p[2];
            p += 3;
        } else if (p[0] <= 7 && p[1] <= 7) {
            *q++ = p[0] << 3 | 0xc0 | p[1];
            p += 2;
        } else if (p[0] <= 0x1f) {
            *q++ = p[0] | 0x20;
            p++;
        } else {
            u8 k = 0;
            while (k < 0x1f && (p[k] > 0x1f || p[k + 1] > 0x1f)) k++;
            *q++ = k;
            while (k--) *q++ = *p++;
        }
    }
    *q = 0;
}
