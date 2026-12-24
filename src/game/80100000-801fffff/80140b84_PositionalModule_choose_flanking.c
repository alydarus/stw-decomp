/* 80140b84 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PositionalModule_choose_flanking */
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
#include "match/ctx.h"
/* from Ghidra + RING_POST macro ([FP-CODDOG2] rule 1) */
#include "match/ctx.h"
#include "match/B/ringm.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fb8f8
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
typedef struct O { char p0[0x28]; char *manager; Character *host; char p30[0x3c - 0x30]; Character *target; char p40[8]; Bits8 flags48; Bits8 flags49; char p4a[6]; u8 sent_flanking; u8 flanking; char p52[0x5c - 0x52]; float flank_timer; } O;    /* combat_module.h */
void PositionalModule_choose_flanking(O *o) {
    if (o->flank_timer <= 0.0f) {
        if (o->flags49.b0) {
            if (o->sent_flanking == 0x10) o->flanking = 0x90;
            else o->flanking = 0x10;
        } else if (o->target->health.member_count < 7 || o->host->health.slot > 3) {
            o->flanking = 0;
        }
    } else {
        if (o->flanking) return;
    }
    if (o->flanking == 0) {
        if (o->flags48.b4) {
            o->flanking = (o->host->health.mode == 5) ? 1 : (s8)o->host->health.stats->secondary_flanking_type;
        } else {
            o->flanking = (o->host->health.mode == 5) ? 1 : (s8)o->host->health.stats->flanking_type;
        }
        o->flags48.b4 = !o->flags48.b4;
        if (!o->host->health.stats->flags78.b1 && o->target->health.member_count > 0x10) o->flanking = 4;
    }
    if (o->sent_flanking != o->flanking) {
        char *m = o->manager;
        struct Ring *r_;
        struct Slot *s;
        s8 i_;
        s8 st_;
        s32 k_;
        r_ = (struct Ring *)(m + 8);
        RING_POST(m, 0x10, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
        *(u32 *)s = o->flanking;
        s->flag = 1;
        o->flank_timer = 2.0f * (float)o->host->health.stats->surrounding_skill + 4.0f;
        o->sent_flanking = o->flanking;
    }
}
