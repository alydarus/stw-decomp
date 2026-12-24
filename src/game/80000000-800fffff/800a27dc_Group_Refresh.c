/* 800a27dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Group_Refresh; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800a2a14..2a28 accepts preferred_pos_ref without an upper limit. GC 800a2b80..2b88 shifts 1 by slot - 1 without a range check. */
/* Full ring: if 8007bb7c returns, GC 800a297c..88 and 800a2b68..70 store through a null slot. */
/* GC 800a0130 compares dist_sq at +0x320. 800a13dc/800a2774 identify leader, next, slot, used mask and preferred_pos_ref. character_generated.h and health_generated.h give combat_mgr and stats. */
#include "match/ctx.h"
/* from Ghidra + RING_POST macro ([FP-CODDOG2] rule 1) */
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
#define RING_POSTP(MGR, TYPE, MSG, SLOT) \
    if (r_->pending & (TYPE)) { \
        for (k_ = 0; k_ < 10; k_++) { struct Slot *t_ = &r_->slot[k_]; \
            if (t_->isfree == 0 && t_->type == (TYPE)) { t_->isfree = 1; t_->type = 1; t_->flag = 0; r_->live -= 1; break; } } } \
    r_->pending |= (TYPE); i_ = r_->write; st_ = i_; \
    do { (SLOT) = &r_->slot[i_]; \
        if ((SLOT)->isfree != 0) { (SLOT)->isfree = 0; (SLOT)->flag = 0; (SLOT)->listeners = 0; (SLOT)->type = (TYPE); r_->live += 1; r_->write = i_ + 1; if (r_->write == 10) r_->write = 0; goto done_##SLOT; } \
        i_ += 1; if (i_ == 10) i_ = 0; } while (i_ != st_); \
    Debug_Printf(MSG); fn_8007bb7c(); (SLOT) = NULL; \
    done_##SLOT:
typedef struct B8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } B8;
typedef struct BattleStats { char p0[0x71]; u8 preferred_pos_ref; } BattleStats;
/* w6_types.h places the message ring at CombatManager +8. */
struct CombatManager {
    u8 x0;
    char p1[7];
    struct Ring ring;
};

typedef struct Fighter {
    char p0[0x310];
    BattleStats *stats;
    char p314[0x320 - 0x314];
    float dist_sq;
    char p324[0x352 - 0x324];
    B8 b352;
    char p353[0x43c - 0x353];
    struct Fighter *next;
    char p440[0x445 - 0x440];
    u8 slot;
    char p446[0x44c - 0x446];
    B8 b44c;
    char p44d[0x548 - 0x44d];
    struct CombatManager *combat_mgr;
} Fighter;
typedef struct Group { Fighter *leader; int x4; float x8; int xc; u16 used; } Group;
extern void Group_SwapNeighbours(Group *, Fighter *, Fighter *);
Fighter *Group_Refresh(Group *o, int unused, u8 sel) {
    Fighter *e = o->leader;
    u8 slot;
    Fighter *res;
    if (!e) return 0;
    slot = 1;
    if (!e->b44c.b0) slot = 2;
    o->used = 0;
    res = 0;
    while (e) {
        Fighter *next;
        u32 v;
        if (sel && e->b352.b4) res = e;
        next = e->next;
        if ((e->dist_sq > o->x8 || o->x8 < 1.5f) && e->combat_mgr->x0) {
            struct CombatManager *m = e->combat_mgr;
            struct Ring *r_;
            struct Slot *s;
            s8 i_;
            s8 st_;
            s32 k_;
            r_ = &m->ring;
            RING_POSTP(m, 0x10, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
            *(int *)s = 0x20;
            s->flag = 1;
        }
        if (next) {
            if (next->dist_sq < e->dist_sq) {
                if (next->stats->preferred_pos_ref <= e->stats->preferred_pos_ref) {
                    Group_SwapNeighbours(o, e, next);
                    e = next;
                    next = next->next;
                }
            } else if (next->stats->preferred_pos_ref < e->stats->preferred_pos_ref) {
                Group_SwapNeighbours(o, e, next);
                e = next;
                next = next->next;
            }
        }
        v = e->stats->preferred_pos_ref;
        if (slot < v && slot != 1) slot = v;
        if (!e->b44c.b1) slot = 0x10;
        if (slot != e->slot) {
            struct CombatManager *m = e->combat_mgr;
            if (m->x0) {
                struct Ring *r_;
                struct Slot *s2;
                s8 i_;
                s8 st_;
                s32 k_;
                r_ = &m->ring;
                RING_POSTP(m, 0x10000, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s2)
                s2->flag = 1;
            }
            e->slot = slot;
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
