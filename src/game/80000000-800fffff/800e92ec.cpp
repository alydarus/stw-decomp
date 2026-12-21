/* 800e92ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800e92ec; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"


struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct C3 { u8 r, g, b; };
struct C4 { u8 r, g, b, a; };
struct Lt { C3 fog; C3 amb; C4 sh; int n; C4 col; };
struct V4 { f32 x, y, z, w; };
struct Env { V4 pos; V4 tgt; Lt l; };
class Nm { public: virtual char *name(); };
struct Lst { Nm **v; u32 n; int x8; int xc; };
struct NE { int x0; char s[1]; };
struct G361 { char p[0x50]; NE *x50[0x20]; u32 xd0; };
struct CP { char p[0x18]; int x18; };
struct E { char p[0x352]; F8 f352; };
struct G58 { char p[8]; E *x8; };
struct G7b { char p[0x28]; u8 x28; };
struct O {
    char p0[0x28]; u8 x28[0x7b0 - 0x28]; u32 x7b0; char p7b4[4]; u32 x7b8; u32 x7bc; char p7c0[0x7c8 - 0x7c0]; int x7c8;
};
struct O2 { char p0[0xf2]; u8 xf2; char pf3[0x795 - 0xf3]; u8 x795; u8 x796; u8 x797; u8 x798; };
extern "C" {
extern char D_8031d160[][64];
extern char D_802f9f40[];
extern char D_8031cd20[][0x1f];
extern Lst D_8035b330;
extern G361 D_80361984;
extern char D_8038d9e0[];
extern char D_803d837c[];
extern G58 D_80358f58;
extern G7b D_803a7b14;
extern CP *sda_m6030;
extern f32 sda_m7020;
extern f32 sda_m7e50;
void fn_800dfbe8(void *);
u8 EntityManager_get_entity_log(Lst *);
u32 EntityManager_get_scripted_master_count(Lst *);
Nm *EntityManager_get_scripted_master(Lst *, u32);
u8 fn_80066434(Nm *);
void fn_80205afc(Env *, void *);
u16 fn_8005ad5c(int, int);
int fn_802c9f14(char *, const char *, ...);
char *fn_802cd314(char *, const char *);
char *fn_802cd2d0(char *, const char *, u32);
}
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f9f40
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
/* text of the functions that come before this one in the file, in pool order from 0x802fa0eb */
static const char *earlierText[19] = {
    "<",
    ">",
    "=",
    "<=",
    ">=",
    "!=",
    "+",
    "-",
    "*",
    "/",
    "%d",
    "%f",
    "%.02f",
    "%.03f",
    "",
    "Back",
    "checkpoint: %d",
    "No checkpoint",
    "Cross on Bone '%s' (%d)",
};
static inline void cpy(char *d, const char *s) {
    while ((*d++ = *s++) != 0) {
    }
}
extern "C" void fn_800e92ec(O *o) {
    O2 *q = (O2 *)o;
    q->x797 = 1;
    if (q->x795 == 0) {
        q->x795 = 1;
    } else {
        u32 k;
        Nm *p;
        u32 j;
        char *d;
        u32 i;
        u32 n;
        Env e;
        Env c;
        f32 px, py, pz, tx, ty, tz;
        fn_800dfbe8(D_8038d9e0);
        q->xf2 = EntityManager_get_entity_log(&D_8035b330);
        o->x7b8 = D_8035b330.n;
        o->x7bc = D_80361984.xd0;
        for (i = 0x122; i < 0x166; i++) fn_802cd314(D_8031d160[i], "");
        cpy(D_8031d160[0x122], "Back");
        cpy(D_8031d160[0x144], "Back");
        if (sda_m6030 != 0) {
            fn_802c9f14(D_8031d160[0xe6], "checkpoint: %d", sda_m6030->x18);
        } else {
            cpy(D_8031d160[0xe6], "No checkpoint");
        }
        for (n = 0; n < o->x7b8; n++) cpy(D_8031d160[n + 0x123], D_8035b330.v[n]->name());
        for (i = 0; i < o->x7bc; i++) cpy(D_8031d160[i + 0x145], D_80361984.x50[i]->s);
        fn_80205afc(&e, D_803d837c);
        px = e.pos.x;
        py = e.pos.y;
        pz = e.pos.z;
        tx = e.tgt.x;
        ty = e.tgt.y;
        tz = e.tgt.z;
        c.l = e.l;
        fn_802c9f14(D_8031d160[0x77] + 0xd, "%d", c.l.n);
        fn_802c9f14(D_8031d160[0x78] + 0xd, "%d", c.l.col.r);
        fn_802c9f14(D_8031d160[0x79] + 0xd, "%d", c.l.col.g);
        fn_802c9f14(D_8031d160[0x7a] + 0xd, "%d", c.l.col.b);
        fn_802c9f14(D_8031d160[0x7b] + 0xd, "%d", c.l.col.a);
        fn_802c9f14(D_8031d160[0x7c] + 0xd, "%f", px);
        fn_802c9f14(D_8031d160[0x7d] + 0xd, "%f", pz);
        fn_802c9f14(D_8031d160[0x7e] + 0xd, "%f", py);
        fn_802c9f14(D_8031d160[0x7f] + 0xd, "%f", tx);
        fn_802c9f14(D_8031d160[0x80] + 0xd, "%f", tz);
        fn_802c9f14(D_8031d160[0x81] + 0xd, "%f", ty);
        fn_802c9f14(D_8031d160[0x82] + 0xd, "%d", c.l.fog.r);
        fn_802c9f14(D_8031d160[0x83] + 0xd, "%d", c.l.fog.g);
        fn_802c9f14(D_8031d160[0x84] + 0xd, "%d", c.l.fog.b);
        fn_802c9f14(D_8031d160[0x85] + 0xd, "%d", c.l.amb.r);
        fn_802c9f14(D_8031d160[0x86] + 0xd, "%d", c.l.amb.g);
        fn_802c9f14(D_8031d160[0x87] + 0xd, "%d", c.l.amb.b);
        fn_802c9f14(D_8031d160[0x88] + 0xd, "%d", c.l.sh.r);
        fn_802c9f14(D_8031d160[0x89] + 0xd, "%d", c.l.sh.g);
        fn_802c9f14(D_8031d160[0x8a] + 0xd, "%d", c.l.sh.b);
        fn_802c9f14(D_8031d160[0x8b] + 0xd, "%d", c.l.sh.a);
        fn_802c9f14(D_8031d160[0x8c] + 0xd, "%.02f", sda_m7020);
        fn_802c9f14(D_8031d160[0x8d] + 0xd, "%.03f", sda_m7e50);
        j = o->x7b0;
        for (k = 0x10c; k < 0x120 && j < EntityManager_get_scripted_master_count(&D_8035b330); k++) {
            p = EntityManager_get_scripted_master(&D_8035b330, j++);
            fn_802cd2d0(d = D_8031d160[k], p->name(), 0x28);
            d[0x28] = 0;
            o->x28[k] = fn_80066434(p);
        }
        for (; k < 0x120; k++) {
            fn_802cd314(D_8031d160[k], "");
            o->x28[k] = 0;
        }
        for (i = 0; i < 0x14; i++) {
        }
        for (i = 0x1b; i < 0x1f; i++) o->x28[i] = 0;
        if (D_803a7b14.x28 == 0) {
            o->x28[0x1e] = 1;
        } else if (D_803a7b14.x28 == 1) {
            o->x28[0x1d] = 1;
        } else if (D_803a7b14.x28 == 2) {
            o->x28[0x1c] = 1;
        } else {
            o->x28[0x1b] = 1;
        }
        if (fn_8005ad5c(0, 0x31) > 500) {
            o->x28[0x2b] = 1;
        } else {
            o->x28[0x2b] = 0;
        }
        {
            u8 r = 0;
            if (!D_80358f58.x8->f352.a1 || !D_80358f58.x8->f352.a2) r = 1;
            o->x28[0x3a] = r;
        }
        o->x28[0x4c] = o->x28[0x3a];
        o->x7c8 = 0;
        fn_802c9f14(D_8031d160[0x71], "Cross on Bone '%s' (%d)", D_8031cd20[o->x7c8], o->x7c8);
        q->x798 = 1;
    }
}
