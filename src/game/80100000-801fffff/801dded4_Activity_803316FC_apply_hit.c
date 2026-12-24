/* 801dded4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_803316FC_apply_hit; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: owner and id of the activity as in gc_types.h; the character fields are named as in character_generated.h
   and health_generated.h; the combat manager by its use in 801e3e8c (message ring, frame time, modules); the
   character fields are named as in character_generated.h and health_generated.h; the character fields are named as
   in character_generated.h and health_generated.h. */
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/B/ringm.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
typedef struct S { void *x0; f32 x4; u8 x8; u8 x9; char pa[2]; int xc; int x10; } S;
typedef struct Q { S s[10]; u32 xc8; char pcc[0xd5 - 0xcc]; u8 xd5; s8 xd6; char pd7; } Q;
typedef struct L { u8 x0; char p1[7]; Q q; } L;
typedef struct BF { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 3; } BF;
typedef struct E { char p0[0x232]; u8 alliance_group; char p233[0x548 - 0x233]; L *combat_mgr; char p54c[0xea0 - 0x54c]; } E;
typedef struct G { char p0[8]; E *character; char pc[0x4aa - 0xc]; u16 x4aa; } G;
typedef struct O { char p0[4]; E *owner; char p8[8]; u32 x10; f32 x14; } O;
extern G D_80358f58;
extern u32 D_8038ca98[];
extern s8 sda_m6830;
extern int sda_m6834;
extern char D_80302ac0[];
extern void Tactics_PostNote40000(char *, int, int);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x803028f0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static inline void qfree(Q *q, int k) {
    int i;
    for (i = 0; i < 10; i++) {
        S *e = &q->s[i];
        if (!e->x8 && e->xc == k) {
            e->x8 = 1;
            e->xc = 1;
            e->x9 = 0;
            q->xd5--;
            break;
        }
    }
}
static inline S *qalloc(Q *q, int k) {
    s8 i = q->xd6;
    s8 st = i;
    do {
        S *s = &q->s[i];
        if (s->x8) {
            s->x8 = 0;
            s->x9 = 0;
            s->x10 = 0;
            s->xc = k;
            q->xd5++;
            q->xd6 = i + 1;
            if (q->xd6 == 10) q->xd6 = 0;
            return s;
        }
        i++;
        if (i == 10) i = 0;
    } while (i != st);
    Debug_Printf("+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n");
    fn_8007bb7c();
    return 0;
}
typedef struct W { char p0[0xc0]; int power; char pc4[0x5d0 - 0xc4]; BF flags5d0; } W;
typedef struct QQ {
    char p0[0x14];
    char x14[0xc0 - 0x14];
    int power;
    int char_type;
    char pc8[0x234 - 0xc8];
    BF flags234;
    char p235[0x24c - 0x235];
    BF activity;
    BF activity_flags2;
    char p24e[0x548 - 0x24e];
    L *combat_mgr;
} QQ;
typedef struct OO { char p0[4]; W *x4; } OO;
extern void *sda_m62a8;
extern char D_803af484[];
extern char D_803d6c24[];
extern void fn_80020b5c(BF *, W *, int, int, int);
extern void fn_80020d5c(BF *, W *, int, int);
extern void PowerState_spend_rage(int, int);
extern void fn_80204340(char *, int, QQ *);
extern void fn_802585cc(void *, int);
extern void fn_8015a14c(int, char *, int);
extern void fn_8020100c(char *, QQ *, W *);
void Activity_803316FC_apply_hit(OO *o, QQ *q) {
    L *l;
    BF *b = &q->activity;
    o->x4->flags5d0.b3 = 0;
    q->activity.b1 = 1;
    q->activity.b4 = 1;
    q->activity_flags2.b3 = 1;
    if (!q->flags234.b0) fn_80020b5c(b, o->x4, 3, 4, 0);
    else fn_80020d5c(b, o->x4, 4, 0);
    PowerState_spend_rage(q->power, 0x19);
    PowerState_spend_rage(o->x4->power, 100);
    if (q->char_type == 0x34) {
        if (sda_m62a8) {
            fn_80204340(D_803af484, 0x8e, q);
            fn_802585cc(sda_m62a8, 0x28);
        }
    } else if (q->char_type != 0x1f && q->char_type != 0x11) {
        fn_8015a14c(0x41, q->x14, 0);
        fn_8020100c(D_803d6c24, q, o->x4);
    }
    l = q->combat_mgr;
    if (l && l->x0) {
        char *m = (char *)l;
        struct Ring *r_;
        struct Slot *s;
        s8 i_;
        s8 st_;
        s32 k_;
        r_ = (struct Ring *)(m + 8);
        RING_POST(m, 0x1000, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
        s->flag = 1;
    }
}
