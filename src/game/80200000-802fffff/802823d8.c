/* 802823d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func fn_802823d8; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 802825c0..802825d4 retains the flag store after the full-ring error path, as in 80286788. GC 802824b8..802824c0 gates the ring on byte zero.
 * GC 80282988 identifies Strike.victim at +0x18. Character fields follow w6_types.h and CT_ARES is 0x34 in game_enums.h. */
#include "match/ctx.h"
#include "include/game_enums.h"
static const char *const pre_pool[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT",
"KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo"
};
struct Slot { f32 arg; s32 sender; u8 isfree; u8 flag; u8 p[2]; s32 type; s32 listeners; };
struct Ring { struct Slot slot[10]; u32 pending; u8 pad[9]; u8 live; s8 write; };
int Debug_Printf(const char *, ...);
void fn_8007bb7c(void);
struct CombatManager {
    u8 on;
    u8 pad1[7];
    struct Ring ring;
};
typedef struct { u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; } F8;
typedef struct { char pad[0x5d0]; F8 f5d0; } O;
typedef struct {
    char pad[0xc4];
    int char_type;
    char pad1[0x24c - 0xc8];
    F8 f24c;
    F8 f24d;
    char pad2[0x548 - 0x24e];
    struct CombatManager *combat_mgr;
    char pad3[0x5d0 - 0x54c];
    F8 f5d0;
} P;
typedef struct { int a; O *o; char pad[0x10]; P *victim; } T;
extern void *sda13_m62a8;
extern char D_803af484[];
void fn_80020b5c(void *, O *, int, int, int);
void fn_80204340(void *, int, P *);
void fn_802585cc(void *, int);
void fn_802823d8(T *t) {
    struct CombatManager *c;
    struct Ring *ring;
    struct Slot *slot;
    s8 index, start;
    s32 i;

    t->o->f5d0.a3 = 0;
    {
        P *victim = t->victim;
        victim->f24c.a1 = 1;
        victim->f24c.a4 = 1;
        victim->f24d.a3 = 1;
    }
    if (t->victim->f5d0.a2) fn_80020b5c(&t->victim->f24c, t->o, 3, 4, 0);
    else fn_80020b5c(&t->victim->f24c, t->o, 3, 3, 0);
    if (t->victim->char_type == CT_ARES && sda13_m62a8) {
        fn_80204340(D_803af484, 0x8e, t->victim);
        fn_802585cc(sda13_m62a8, 0x28);
    }
    c = t->victim->combat_mgr;
    if (c && c->on) {
        ring = &c->ring;
        if (ring->pending & 0x1000) {
            for (i = 0; i < 10; i++) {
                struct Slot *old = &ring->slot[i];
                if (!old->isfree && old->type == 0x1000) {
                    old->isfree = 1;
                    old->type = 1;
                    old->flag = 0;
                    ring->live--;
                    break;
                }
            }
        }

        ring->pending |= 0x1000;
        index = ring->write;
        start = index;
        do {
            slot = &ring->slot[index];
            if (slot->isfree) {
                slot->isfree = 0;
                slot->flag = 0;
                slot->listeners = 0;
                slot->type = 0x1000;
                ring->live++;
                ring->write = index + 1;
                if (ring->write == 10) ring->write = 0;
                goto posted;
            }
            index++;
            if (index == 10) index = 0;
        } while (index != start);

        Debug_Printf("+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n");
        fn_8007bb7c();
        slot = NULL;
    posted:
        slot->flag = 1;
    }
}
