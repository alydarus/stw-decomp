/* Actbc_StreamedAnim_on_read_done @ 801da584  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* file callback of 801da5ec */
typedef struct Actbc { u8 x0[0x20]; u8 load_done; u8 finish; u8 loaded; } Actbc;
extern char D_80302750[];
void Debug_Printf(char *p, ...);
s32 Actbc_StreamedAnim_on_read_done(u32 a, s32 x, s32 last, Actbc *p) {
    p->loaded = 1;
    if ((u8)last) {
        if (a) Debug_Printf(&D_80302750[0x172], a);
        p->load_done = 1;
    }
    return 0;
}
