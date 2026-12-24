/* 8025ab54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8025ab54 */
//CPP
#include "match/ctx.h"


typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct N { char p[0xc]; u16 xc; char pe[0x30 - 0xe]; u8 x30; u8 x31; };
struct T { char p[0xc]; N *n[0x100]; };
struct E { char p[0x50]; float x50; char p54[0x188 - 0x54]; T *skeleton; char p18c[0x194 - 0x18c]; u32 anim_frame; char p198[0x1ac - 0x198]; int anim_id; char p1b0[0x1c4 - 0x1b0]; u8 x1c4; char p1c5[0x236 - 0x1c5]; F8 f236; };
struct W { virtual int v8(); int x4; char p8[0x50 - 8]; float x50; };
struct C { char p[6]; u16 x6; };
struct G { char p[0xc8]; W *xc8; C *xcc; };
struct D { char p[0x40]; };
struct O { int x0; E *x4; char p8[0x14 - 8]; u8 x14; u8 x15; u8 x16; };
extern "C" G *sda_m62a8;
extern "C" D D_8035b330;
extern "C" char D_8030c8d0[];
extern "C" int sprintf(char *, const char *, ...);
extern "C" C *EntityManager_find_by_name(D *, char *, int);
extern "C" void EntityManager_trigger(D *, u16, E *);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x8030c8d0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x8030ca42 */
static const char *earlierText[1] = {
    "GC_HW2_Release_Prefix.h",
};
extern "C" void fn_8025ab54(O *o);
void fn_8025ab54(O *o) {
    if (!o->x15) {
        if (o->x14) return;
        if (!o->x16) return;
        {
            E *e = o->x4;
            N *n = e->skeleton->n[e->anim_id];
            u32 lim;
            int i;
            if ((u32)(n->x30 & 0x7f) == 1) {
                lim = n->x31;
                if (lim <= 1 || lim >= n->xc) lim = n->xc >> 1;
            } else {
                lim = n->xc >> 1;
            }
            if (e->anim_frame < lim) return;
            o->x14 = 1;
            for (i = 0; i < 2; i++) {
                G *g = sda_m62a8;
                if (g->xcc == 0) {
                    char buf[0x48];
                    sprintf(buf, "_Spawner_%s_Cloners", g->xc8->v8());
                    g->xcc = EntityManager_find_by_name(&D_8035b330, buf, 1);
                }
                EntityManager_trigger(&D_8035b330, g->xcc->x6, o->x4);
            }
            o->x4->f236.a2 = 1;
        }
    } else {
            G *g = sda_m62a8;
            E *e = o->x4;
            float f = g->xc8->x50;
            if (e->x50 != f) e->x1c4 = 1;
            e->x50 = f;
    }
}
