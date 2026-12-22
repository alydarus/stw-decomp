/* Ent_TYPE_2_vm31 @ 80171dcc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8032C0F4[];
extern char D_80316CF0[];
/* destructor of the position marker entity: member at +0x88 (8017446c), then the base class; frees when asked */
typedef struct PosMarker { const void *vtbl; u8 x4[4]; s32 x8; s32 xc; u8 x10[0x88 - 0x10]; u8 x88[4]; } PosMarker;
void fn_8017446c(u8 *);
void fn_80268d78(PosMarker *);
PosMarker *fn_80171dcc(PosMarker *m, s16 del) {
    if (m != NULL) {
        m->vtbl = D_8032C0F4;
        if (m->x88 != 0) {
            fn_8017446c(m->x88);
        }
        if (m != NULL) {
            m->vtbl = D_80316CF0;
            m->x8 = 0;
            m->xc = 0;
        }
        if (del > 0) {
            fn_80268d78(m);
        }
    }
    return m;
}
