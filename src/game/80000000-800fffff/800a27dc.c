/* 800a27dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800a27dc */
#include "match/ctx.h"
#include "match/ctx.h"
/* from Ghidra + RING_POST macro ([FP-CODDOG2] rule 1) */
#include "match/ctx.h"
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
#define RING_POSTP(MGR, TYPE, MSG, SLOT) \
    if (r_->pending & (TYPE)) { \
        for (k_ = 0; k_ < 10; k_++) { struct Slot *t_ = &r_->slot[k_]; \
            if (t_->isfree == 0 && t_->type == (TYPE)) { t_->isfree = 1; t_->type = 1; t_->flag = 0; r_->live -= 1; break; } } } \
    r_->pending |= (TYPE); i_ = r_->write; st_ = i_; \
    do { (SLOT) = &r_->slot[i_]; \
        if ((SLOT)->isfree != 0) { (SLOT)->isfree = 0; (SLOT)->flag = 0; (SLOT)->listeners = 0; (SLOT)->type = (TYPE); r_->live += 1; r_->write = i_ + 1; if (r_->write == 10) r_->write = 0; goto done_##SLOT; } \
        i_ += 1; if (i_ == 10) i_ = 0; } while (i_ != st_); \
    fn_8007bad8(MSG); fn_8007bb7c(); (SLOT) = NULL; \
    done_##SLOT:
typedef struct B8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } B8;
typedef struct M { char p0[0x71]; u8 x71; } M;
typedef struct E { char p0[0x310]; M *x310; char p314[0x320 - 0x314]; float x320; char p324[0x352 - 0x324]; B8 b352; char p353[0x43c - 0x353]; struct E *x43c; char p440[0x445 - 0x440]; u8 x445; char p446[0x44c - 0x446]; B8 b44c; char p44d[0x548 - 0x44d]; char *x548; } E;
typedef struct O { E *x0; int x4; float x8; int xc; u16 x10; } O;
extern void fn_800a2bc8(O *, E *, E *);
E *fn_800a27dc(O *o, int unused, u8 sel) {
    E *e = o->x0;
    u8 lvl;
    E *res;
    if (!e) return 0;
    lvl = 1;
    if (!e->b44c.b0) lvl = 2;
    o->x10 = 0;
    res = 0;
    while (e) {
        E *nx;
        u32 v;
        if (sel && e->b352.b4) res = e;
        nx = e->x43c;
        if ((e->x320 > o->x8 || o->x8 < 1.5f) && *(u8 *)e->x548) {
            char *m = e->x548;
            struct Ring *r_;
            struct Slot *s;
            s8 i_;
            s8 st_;
            s32 k_;
            r_ = (struct Ring *)(m + 8);
            RING_POSTP(m, 0x10, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
            *(int *)s = 0x20;
            s->flag = 1;
        }
        if (nx) {
            if (nx->x320 < e->x320) {
                if (nx->x310->x71 <= e->x310->x71) {
                    fn_800a2bc8(o, e, nx);
                    e = nx;
                    nx = nx->x43c;
                }
            } else if (nx->x310->x71 < e->x310->x71) {
                fn_800a2bc8(o, e, nx);
                e = nx;
                nx = nx->x43c;
            }
        }
        v = e->x310->x71;
        if (lvl < v && lvl != 1) lvl = v;
        if (!e->b44c.b1) lvl = 0x10;
        if (lvl != e->x445) {
            char *m = e->x548;
            if (*(u8 *)m) {
                struct Ring *r_;
                struct Slot *s2;
                s8 i_;
                s8 st_;
                s32 k_;
                r_ = (struct Ring *)(m + 8);
                RING_POSTP(m, 0x10000, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s2)
                s2->flag = 1;
            }
            e->x445 = lvl;
        }
        {
            int t = lvl;
            o->x10 |= 1 << (t - 1);
            if (t < 0x10) lvl = t + 1;
        }
        e = nx;
    }
    return res;
}
