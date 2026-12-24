/* 8025dee4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresSpecialModule_post_hold; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8025e158 uses the same mailbox and sends 0x100000 with zero to clear holds. 8025fd10
   reads that payload into +0x80. The second post uses 8.0f at r2-0x3108. A full ring leaves r6
   null before the original stores at 8025e010 and 8025e134. Both paths are preserved. */
#include "match/ctx.h"
#include "match/B/ringm.h"
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x8030cb48
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x8030ccba */
static const char *earlierText[1] = {
    "%s_m%d",
};

typedef struct {
    char p0[8];
    struct Ring ring;
} Mailbox;

typedef struct {
    char p0[0x28];
    Mailbox *mailbox;
    char p2c[0x80 - 0x2c];
    int holds;
} AresSpecialModule;

void AresSpecialModule_post_hold(AresSpecialModule *control) {
    {
        Mailbox *box = control->mailbox;
        struct Ring *r_;
        struct Slot *s;
        s8 i_;
        s8 st_;
        s32 k_;
        r_ = &box->ring;
        RING_POST((char *)box, 0x100000, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
        *(int *)&s->arg = 1;
        s->sender = 1;
        s->flag = 1;
    }
    {
        Mailbox *box = control->mailbox;
        struct Ring *r_;
        struct Slot *s2;
        s8 i_;
        s8 st_;
        s32 k_;
        r_ = &box->ring;
        RING_POST((char *)box, 0x20, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s2)
        s2->arg = 8.0f;
        *(u8 *)&s2->sender = 1;
        s2->flag = 1;
    }
    control->holds = 1;
}
