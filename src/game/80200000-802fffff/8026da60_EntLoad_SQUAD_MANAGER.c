/* EntLoad_SQUAD_MANAGER @ 8026da60  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80067ad0 case 111. 80233de4 passes record +0x3c to 802341ec as the pointer count
   for "squad activities" (8030a2da). 80233cc4 installs the SquadManager table 8033c7c4. */
#include "match/ctx.h"
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

typedef struct SquadManager SquadManager;
typedef struct {
    char p0[0x3c];
    int activityCount;
} Record;

SquadManager *fn_80233cc4(void *);
void fn_80233de4(SquadManager *, int);
void *fn_80268b30(u32, char *, const char *, int, u32);

SquadManager *fn_8026da60(void *context, Record **record)
{
    SquadManager *manager;
    Record *r = *record;

    manager = fn_80268b30(0x40, D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (manager != NULL)
        manager = fn_80233cc4(manager);
    fn_80233de4(manager, r->activityCount);
    return manager;
}
