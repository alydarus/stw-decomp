/* 802823d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func PowerAttackCentered_VictimBreaksFree; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 802825c0..802825d4 retains the flag store after the full-ring error path, as in 80286788. GC 802824b8..802824c0 gates the ring on byte zero.
 * GC 80282988 identifies Strike.victim at +0x18. Character fields follow w6_types.h and CT_ARES is 0x34 in game_enums.h. */
#include "match/ctx.h"
#include "include/game_enums.h"
#include "include/shared/character.h"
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
int Debug_Printf(const char *, ...);
void Debug_FlushPrint_stub(void);
typedef struct { ActivityData activity; char p10[0x18 - 0x10]; Character *victim; } T;
extern void *sda13_m62a8;
extern char D_803af484[];
void Activities_StartImpactAnimFrom(void *, Character *, int, int, int);
void SoundEvents_PlayOnCharacter(void *, int, Character *);
void Ares_FlareEffect0(void *, int);
void PowerAttackCentered_VictimBreaksFree(T *t) {
    struct CombatManager *c;
    struct MsgRing *ring;
    struct MsgSlot *slot;
    s8 index, start;
    s32 i;

    t->activity.owner->flags5d0.b3 = 0;
    {
        Character *victim = t->victim;
        victim->activity.data.flags.half.f1 = 1;
        victim->activity.data.flags.half.f4 = 1;
        victim->activity.data.flags.half.f11 = 1;
    }
    if (t->victim->flags5d0.b2) Activities_StartImpactAnimFrom(&t->victim->activity.data.flags.byte.hi, t->activity.owner, 3, 4, 0);
    else Activities_StartImpactAnimFrom(&t->victim->activity.data.flags.byte.hi, t->activity.owner, 3, 3, 0);
    if (t->victim->char_type == CT_ARES && sda13_m62a8) {
        SoundEvents_PlayOnCharacter(D_803af484, 0x8e, t->victim);
        Ares_FlareEffect0(sda13_m62a8, 0x28);
    }
    c = t->victim->combat_mgr;
    if (c && c->active) {
        ring = &c->ring;
        if (ring->posted_types & 0x1000) {
            for (i = 0; i < 10; i++) {
                struct MsgSlot *old = &ring->slot[i];
                if (!old->is_free && old->type == 0x1000) {
                    old->is_free = 1;
                    old->type = 1;
                    old->flag = 0;
                    ring->live--;
                    break;
                }
            }
        }

        ring->posted_types |= 0x1000;
        index = ring->write;
        start = index;
        do {
            slot = &ring->slot[index];
            if (slot->is_free) {
                slot->is_free = 0;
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
        Debug_FlushPrint_stub();
        slot = NULL;
    posted:
        slot->flag = 1;
    }
}
