/* 800a1a74 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Tactics_KeepAttackersBack; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Full ring: if 8007bb7c returns, GC 800a1c14..20 and 800a1d44..50 store through a null slot. */
/* GC 800a0130 compares dist_sq at +0x320. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
extern char D_802f54d8[];
extern void Debug_Printf(char *, ...);
extern void Debug_FlushPrint_stub(void);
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
static inline MsgSlot *post(CombatManager *x, int type) {
    MsgRing *q = &x->ring;
    int i;
    signed char h, st;
    if (q->posted_types & type) {
        for (i = 0; i < 10; i++) {
            MsgSlot *e = &q->slot[i];
            if (e->is_free == 0 && e->type == type) {
                e->is_free = 1;
                e->type = 1;
                e->flag = 0;
                q->live--;
                break;
            }
        }
    }
    q->posted_types |= type;
    h = q->write;
    st = h;
    do {
        MsgSlot *e = &q->slot[h];
        if (e->is_free) {
            e->is_free = 0;
            e->flag = 0;
            e->listeners = 0;
            e->type = type;
            q->live++;
            q->write = h + 1;
            if (q->write == 10) q->write = 0;
            return e;
        }
        h++;
        if (h == 10) h = 0;
    } while (h != st);
    Debug_Printf("+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n");
    Debug_FlushPrint_stub();
    return 0;
}
void Tactics_KeepAttackersBack(Health *p, u8 on, float f) {
    int i;
    p->muller_count_a = 0x19;
    p->muller_count_b = 0x19;
    p->muller_time_left = f;
    if (!on) return;
    for (i = 0; i < 8; i++) {
        Character *t = p->groups[i].leader;
        if (t) {
            if (p->groups[i].weight < 2.0f) p->groups[i].weight = 2.0f;
            if (t->health.dist_sq < 0.25f || p->groups[i].distance < 2.0f) {
                if (p->groups[i].distance < 2.0f) {
                    CombatManager *x = t->combat_mgr;
                    if (x->active) {
                        MsgSlot *e = post(x, 0x10);
                        e->arg.value = 0x20;
                        e->flag = 1;
                    }
                } else {
                    CombatManager *x = t->combat_mgr;
                    if (x->active) {
                        MsgSlot *e = post(x, 0x20);
                        e->arg.range = 2.0f;
                        e->arg2.on = 1;
                        e->flag = 1;
                    }
                }
            }
        }
    }
}
