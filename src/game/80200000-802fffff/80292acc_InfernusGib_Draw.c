/* InfernusGib_Draw @ 80292acc  EXACT with GC/2.7 -O4,s (variant ints-noproto+revdecl) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Twin of 80290850. Steps the 13 parts (0x90 bytes each, at +8) of an effect: each part whose float +0x5c is above 0 runs 800808b8 on
   itself with its block +0xc (the same call as the slot step in 8028527c). */
#include "match/ctx.h"

typedef struct Part {
    u8 p0[0xc];
    u8 xc[0x50];
    f32 life;
    u8 p60[0x90 - 0x60];
} Part;
typedef struct Effect {
    u8 p0[8];
    Part *parts;
} Effect;
void DrawList_AddTransformed(Part *, u8 *);

void InfernusGib_Draw(Effect *e) {
    int i;
    for (i = 0; i < 13; i++) {
        Part *p = &e->parts[i];
        if (p->life > 0.0f) {
            DrawList_AddTransformed(p, p->xc);
        }
    }
}
