/* 800a1a74 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800a1a74; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Full ring: if 8007bb7c returns, GC 800a1c14..20 and 800a1d44..50 store through a null slot. */
/* GC 800a0130 compares dist_sq at +0x320. health_generated.h gives the counters and reserved2c (float store here). character_generated.h gives combat_mgr and ringm.h gives the slot and ring fields. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { union { int i; float f; } x0; u8 x4; char p5[3]; u8 isfree; u8 flag; char pa[2]; int type; int listeners; } Slot;
typedef struct { Slot e[10]; unsigned int pending; char pcc[0xd5 - 0xcc]; u8 live; signed char write; } Ring;
typedef struct { u8 x0; char p1[7]; Ring q; } CombatManager;

typedef struct { char p[0x320]; float dist_sq; char p324[0x548 - 0x324]; CombatManager *combat_mgr; } Character;
typedef struct { Character *t; float a; float b; char pc[8]; } Group;
typedef struct { char p0[0x2c]; float reserved2c; u8 muller_count_a; u8 muller_count_b; char p32[0x64 - 0x32]; Group s[8]; } Health;
extern char D_802f54d8[];
extern void Debug_Printf(char *, ...);
extern void fn_8007bb7c(void);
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
static inline Slot *post(CombatManager *x, int type) {
    Ring *q = &x->q;
    int i;
    signed char h, st;
    if (q->pending & type) {
        for (i = 0; i < 10; i++) {
            Slot *e = &q->e[i];
            if (e->isfree == 0 && e->type == type) {
                e->isfree = 1;
                e->type = 1;
                e->flag = 0;
                q->live--;
                break;
            }
        }
    }
    q->pending |= type;
    h = q->write;
    st = h;
    do {
        Slot *e = &q->e[h];
        if (e->isfree) {
            e->isfree = 0;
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
    fn_8007bb7c();
    return 0;
}
void fn_800a1a74(Health *p, u8 on, float f) {
    int i;
    p->muller_count_a = 0x19;
    p->muller_count_b = 0x19;
    p->reserved2c = f;
    if (!on) return;
    for (i = 0; i < 8; i++) {
        Character *t = p->s[i].t;
        if (t) {
            if (p->s[i].a < 2.0f) p->s[i].a = 2.0f;
            if (t->dist_sq < 0.25f || p->s[i].b < 2.0f) {
                if (p->s[i].b < 2.0f) {
                    CombatManager *x = t->combat_mgr;
                    if (x->x0) {
                        Slot *e = post(x, 0x10);
                        e->x0.i = 0x20;
                        e->flag = 1;
                    }
                } else {
                    CombatManager *x = t->combat_mgr;
                    if (x->x0) {
                        Slot *e = post(x, 0x20);
                        e->x0.f = 2.0f;
                        e->x4 = 1;
                        e->flag = 1;
                    }
                }
            }
        }
    }
}
