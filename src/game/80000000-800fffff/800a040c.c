/* 800a040c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800a040c; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Full ring: if 8007bb7c returns, GC 800a0560..6c retains the store through a null slot. */
/* GC 800a13dc/800a2774 give the eight groups, leader and next link. w6_types.h gives combat_mgr, ring, navigator, steering and the two retaliate fields. The ring starts at +8 (ringm.h). */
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
    char pad[0x104 - 8 - sizeof(struct Ring)];
    void *navigator;
    void *steering;
};

struct Fighter {
    char p0[0x43c];
    struct Fighter *next;
    char p440[0x548 - 0x440];
    struct CombatManager *combat_mgr;
};

struct Group {
    struct Fighter *leader;
    char p4[0x14 - 4];
};

struct Health {
    char p0[0x20];
    f32 retaliate_f;
    char p24[0x40 - 0x24];
    u8 retaliate_level;
    char p41[0x64 - 0x41];
    struct Group groups[8];
};

extern void fn_8012aa40(void *, void *);
extern void fn_80135cc4(void *, void *);
void fn_800a040c(struct Health *health, void *b) {
    int j;
    struct Fighter *f;
    for (j = 0; j < 8; j++) {
        for (f = health->groups[j].leader; f != 0; f = f->next) {
            struct CombatManager *m = f->combat_mgr;
            struct Ring *r_;
            struct Slot *s;
            s8 i_;
            s8 st_;
            s32 k_;
            fn_8012aa40(m->navigator, b);
            fn_80135cc4(m->steering, b);
            r_ = &m->ring;
            RING_POST((char *)m, 0x40000, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
            *(u8 *)s = 0;
            *((u8 *)s + 4) = 1;
            s->flag = 1;
        }
    }
}
