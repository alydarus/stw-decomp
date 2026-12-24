/* 80053ea4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatManager_PostBlocked */
#include "match/ctx.h"
#include "match/ctx.h"
/* two RING_POSTs (ringm.h macro form, [FP-CODDOG2] rule 1) */
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/B/ringm.h"
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802ebf30
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
void CombatManager_PostBlocked(char *m, u8 flag) {
    if (*(u8 *)m) {
        if (flag) {
            struct Ring *r_;
            struct Slot *s;
            s8 i_;
            s8 st_;
            s32 k_;
            r_ = (struct Ring *)(m + 8);
            RING_POST(m, 0x100000, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
            *(int *)s = 2;
            s->sender = 3;
            s->flag = 1;
        } else {
            struct Ring *r_;
            struct Slot *s2;
            s8 i_;
            s8 st_;
            s32 k_;
            r_ = (struct Ring *)(m + 8);
            RING_POST(m, 0x100000, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s2)
            *(int *)s2 = 1;
            s2->sender = 3;
            s2->flag = 1;
        }
    }
}
