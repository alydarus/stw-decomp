/* Tactics_CheckTotallyMullered @ 8009f9ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Tactics_CheckTotallyMullered; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Posts message 0x2000000 to the owner's combat manager once the third muller counter is above the stat
   TOTALLY_MULLERED_BLOCK_COUNT (keyword text in the DOL; stats +0x61 in include/include/battlestats_generated.h).
   muller_count_c and combat_mgr as in health_generated.h and character_generated.h. */
#include "match/ctx.h"
#include "match/B/ringm.h"
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f54d8
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *operatorName[4] = { "+", "-", "*", "/" };
struct CombatManager {
    u8 x0;
    char p1[7];
    struct Ring ring;
};
struct Character {
    char p0[0x548];
    struct CombatManager *combat_mgr;
};
struct BattleStats {
    char p0[0x61];
    s8 totally_mullered_block_count;
};
struct Tactics {
    struct BattleStats *stats;
    struct Character *owner;
    char p8[0x32 - 8];
    s8 muller_count_c;
};
void Tactics_CheckTotallyMullered(struct Tactics *t) {
    char *m;
    if (t->muller_count_c <= t->stats->totally_mullered_block_count) return;
    m = (char *)t->owner->combat_mgr;
    if (m != NULL) {
        if (t->owner->combat_mgr->x0 != 0) {
            struct Ring *r_ = &t->owner->combat_mgr->ring;
            struct Slot *s;
            s8 i_;
            s8 st_;
            s32 k_;
            RING_POST(m, 0x2000000, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
            s->flag = 1;
        }
    }
}
