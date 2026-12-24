/* Ent_PRELOAD_ANIM_STREAM_IsDone @ 802264c0  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
u32 strlen(const char *);
/* layout from 80226548, 802265b4 and 8022643c, which sets state 2 when a file is done */
typedef struct {
    char p0[0x14];
    const char *path[4];
    u8 bufferIndex[4];
    char p28[4];
    int state[4];
} Ent_PRELOAD_ANIM_STREAM;
int Ent_PRELOAD_ANIM_STREAM_IsDone(Ent_PRELOAD_ANIM_STREAM *p) {
    int n = 0; int m = 0; u8 i;
    for (i = 0; i < 4; i++) {
        if (p->path[i] != 0) {
            if (strlen(p->path[i]) != 0) {
                n++;
                if (p->state[i] == 2) m++;
            }
        }
    }
    return n == m;
}
