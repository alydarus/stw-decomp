/* 80140b84 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80140b84 */
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
#include "match/ctx.h"
#include "match/ctx.h"
/* from Ghidra + RING_POST macro ([FP-CODDOG2] rule 1) */
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/B/ringm.h"
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fb8f8
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
typedef struct B8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } B8;
typedef struct M { char p0[0x6c]; s8 flanking_type; s8 secondary_flanking_type; char p6e[2]; s8 surrounding_skill; char p71[0x78 - 0x71]; B8 b78; } M;
typedef struct C { char p0[0x310]; M *stats; char p314[0x34c - 0x314]; int x34c; char p350[0x445 - 0x350]; u8 x445; } C;
typedef struct D { char p0[0x42c]; u32 x42c; } D;
typedef struct O { char p0[0x28]; char *x28; C *x2c; char p30[0x3c - 0x30]; D *x3c; char p40[8]; B8 b48; B8 b49; char p4a[6]; u8 x50; u8 x51; char p52[0x5c - 0x52]; float x5c; } O;
void fn_80140b84(O *o) {
    if (o->x5c <= 0.0f) {
        if (o->b49.b0) {
            if (o->x50 == 0x10) o->x51 = 0x90;
            else o->x51 = 0x10;
        } else if (o->x3c->x42c < 7 || o->x2c->x445 > 3) {
            o->x51 = 0;
        }
    } else {
        if (o->x51) return;
    }
    if (o->x51 == 0) {
        if (o->b48.b4) {
            o->x51 = (o->x2c->x34c == 5) ? 1 : o->x2c->stats->secondary_flanking_type;
        } else {
            o->x51 = (o->x2c->x34c == 5) ? 1 : o->x2c->stats->flanking_type;
        }
        o->b48.b4 = !o->b48.b4;
        if (!o->x2c->stats->b78.b1 && o->x3c->x42c > 0x10) o->x51 = 4;
    }
    if (o->x50 != o->x51) {
        char *m = o->x28;
        struct Ring *r_;
        struct Slot *s;
        s8 i_;
        s8 st_;
        s32 k_;
        r_ = (struct Ring *)(m + 8);
        RING_POST(m, 0x10, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
        *(u32 *)s = o->x51;
        s->flag = 1;
        o->x5c = 2.0f * (float)o->x2c->stats->surrounding_skill + 4.0f;
        o->x50 = o->x51;
    }
}
