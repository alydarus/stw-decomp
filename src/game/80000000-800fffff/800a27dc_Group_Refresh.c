/* 800a27dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Group_Refresh; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800a2a14..2a28 accepts preferred_pos_ref without an upper limit. GC 800a2b80..2b88 shifts 1 by slot - 1 without a range check. */
/* Full ring: if 8007bb7c returns, GC 800a297c..88 and 800a2b68..70 store through a null slot. */
/* GC 800a0130 compares dist_sq at +0x320. 800a13dc/800a2774 identify leader, next, slot, used mask and preferred_pos_ref. character_generated.h and health_generated.h give combat_mgr and stats. */
#include "match/ctx.h"
/* from Ghidra + RING_POST macro ([FP-CODDOG2] rule 1) */
#include "match/B/ringm.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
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
#define RING_POSTP(MGR, TYPE, MSG, SLOT) \
    if (r_->pending & (TYPE)) { \
        for (k_ = 0; k_ < 10; k_++) { struct Slot *t_ = &r_->slot[k_]; \
            if (t_->isfree == 0 && t_->type == (TYPE)) { t_->isfree = 1; t_->type = 1; t_->flag = 0; r_->live -= 1; break; } } } \
    r_->pending |= (TYPE); i_ = r_->write; st_ = i_; \
    do { (SLOT) = &r_->slot[i_]; \
        if ((SLOT)->isfree != 0) { (SLOT)->isfree = 0; (SLOT)->flag = 0; (SLOT)->listeners = 0; (SLOT)->type = (TYPE); r_->live += 1; r_->write = i_ + 1; if (r_->write == 10) r_->write = 0; goto done_##SLOT; } \
        i_ += 1; if (i_ == 10) i_ = 0; } while (i_ != st_); \
    Debug_Printf(MSG); Debug_FlushPrint_stub(); (SLOT) = NULL; \
    done_##SLOT:
/* w6_types.h places the message ring at CombatManager +8. */

typedef struct Group { Character *leader; int x4; float x8; int xc; u16 used; } Group;
extern void Group_SwapNeighbours(Group *, Character *, Character *);
Character *Group_Refresh(Group *o, unsigned char unused, u8 sel) {
    Character *e = o->leader;
    u8 slot;
    Character *res;
    if (!e) return 0;
    slot = 1;
    if (!e->health.flags13c.b0) slot = 2;
    o->used = 0;
    res = 0;
    while (e) {
        Character *next;
        u32 v;
        if (sel && e->health.flags42.b4) res = e;
        next = e->health.group_next;
        if ((e->health.dist_sq > o->x8 || o->x8 < 1.5f) && e->combat_mgr->active) {
            struct CombatManager *m = e->combat_mgr;
            struct Ring *r_;
            struct Slot *s;
            s8 i_;
            s8 st_;
            s32 k_;
            r_ = &(*(struct Ring *)&m->ring);
            RING_POSTP(m, 0x10, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
            *(int *)s = 0x20;
            s->flag = 1;
        }
        if (next) {
            if (next->health.dist_sq < e->health.dist_sq) {
                if (next->health.stats->preferred_pos_ref <= e->health.stats->preferred_pos_ref) {
                    Group_SwapNeighbours(o, e, next);
                    e = next;
                    next = next->health.group_next;
                }
            } else if (next->health.stats->preferred_pos_ref < e->health.stats->preferred_pos_ref) {
                Group_SwapNeighbours(o, e, next);
                e = next;
                next = next->health.group_next;
            }
        }
        v = e->health.stats->preferred_pos_ref;
        if (slot < v && slot != 1) slot = v;
        if (!e->health.flags13c.b1) slot = 0x10;
        if (slot != e->health.slot) {
            struct CombatManager *m = e->combat_mgr;
            if (m->active) {
                struct Ring *r_;
                struct Slot *s2;
                s8 i_;
                s8 st_;
                s32 k_;
                r_ = &(*(struct Ring *)&m->ring);
                RING_POSTP(m, 0x10000, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s2)
                s2->flag = 1;
            }
            e->health.slot = slot;
        }
        {
            int t = slot;
            o->used |= 1 << (t - 1);
            if (t < 0x10) slot = t + 1;
        }
        e = next;
    }
    return res;
}
