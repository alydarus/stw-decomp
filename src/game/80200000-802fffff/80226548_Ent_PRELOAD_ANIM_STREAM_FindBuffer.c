/* Ent_PRELOAD_ANIM_STREAM_FindBuffer @ 80226548  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8022634c builds CUTSCENE paths and clears +3c. 8022643c decrements +29
   and sets state 2 for the completed path. 801efa70 allocates the four 0x8000-byte
   buffers at D_803cc924. 80226694 advances +2a and records each buffer index at +24,
   returned by 80226548. The preload pass sets +3c to prevent another submission.
   GC 80226570..74 passes each path to 802d2188 without a null check. */
#include "match/ctx.h"

struct Entity_80339BF0 {
    char base[0x14];
    char *path[4];
    u8 bufferIndex[4];
};

int stricmp(const char *, const char *);

int Ent_PRELOAD_ANIM_STREAM_FindBuffer(struct Entity_80339BF0 *entity, const char *path) {
    u32 i;
    for (i = 0; i < 4; i++) {
        if (stricmp(entity->path[i], path) == 0) {
            return entity->bufferIndex[i];
        }
    }
    return -1;
}
