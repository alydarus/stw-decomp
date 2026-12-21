/* EntLoad_ACT_CHANGE_ALLIANCE @ 8026b570  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* GC 8026b5cc zero-extends the third argument. GC 8026b5d0 calls 802289cc
 * even after the null branch at 8026b5ac. */
#include "match/ctx.h"
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

typedef struct Ent_ACT_CHANGE_ALLIANCE Ent_ACT_CHANGE_ALLIANCE;
typedef struct { char p0[0x38]; s32 x38, x3c; u32 x40; } Q;
Ent_ACT_CHANGE_ALLIANCE *fn_80228904(void *);
void Ent_ACT_CHANGE_ALLIANCE_init(Ent_ACT_CHANGE_ALLIANCE *, s32, u8, u32);
void *fn_80268b30(int, const char *, const char *, int, int);

Ent_ACT_CHANGE_ALLIANCE *fn_8026b570(void *unused, Q **pp) {
    Ent_ACT_CHANGE_ALLIANCE *o;
    Q *q;

    o = fn_80268b30(0x20, D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (o) o = fn_80228904(o);
    q = *pp;
    Ent_ACT_CHANGE_ALLIANCE_init(o, q->x3c, (u8)q->x38, q->x40);
    return o;
}
