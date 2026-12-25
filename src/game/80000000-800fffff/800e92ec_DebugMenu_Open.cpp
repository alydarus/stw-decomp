/* 800e92ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DebugMenu_Open */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"


struct C3 { u8 r, g, b; };
struct C4 { u8 r, g, b, a; };
struct Lt { C3 fog; C3 amb; C4 sh; int n; C4 col; };
struct Env { V4 pos; V4 tgt; Lt l; };
class Nm { public: virtual char *name(); };
struct Lst { Nm **v; u32 n; int x8; int xc; };
struct NE { int x0; char s[1]; };
struct G361 { char p[0x50]; NE *x50[0x20]; u32 xd0; };
struct CP { char p[0x18]; int number; };
struct G58 { char p[8]; Character *x8; };
struct G7b { char p[0x28]; u8 x28; };
struct O {
    char p0[0x28]; u8 on[0x7b0 - 0x28]; u32 first_spawn; char p7b4[4]; u32 entity_count; u32 section_count; char p7c0[0x7c8 - 0x7c0]; int bone;    /* on: one byte for each item of 8031d160 */
};
struct O2 { char p0[0xf2]; u8 entity_log; char pf3[0x795 - 0xf3]; u8 ready; u8 open; u8 wanted; u8 redraw;    /* redraw: 800e9d48 */ };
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
void SceneLighting_DisableBlur(void *);
u8 EntityManager_get_entity_log(Lst *);
u32 EntityManager_get_scripted_master_count(Lst *);
Nm *EntityManager_get_scripted_master(Lst *, u32);
u8 Entity_is_enabled_with_parents(Nm *);
void SceneLightingState_GetCurrent(Env *, void *);
u16 battle_damage_table_damage(int, int);
int sprintf(char *, const char *, ...);
char *strcpy(char *, const char *);
char *strncpy(char *, const char *, u32);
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
extern "C" void Build__9DebugMenuFv(O *o) {
    O2 *q = (O2 *)o;
    q->wanted = 1;
    if (q->ready == 0) {
        q->ready = 1;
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
        SceneLighting_DisableBlur(D_8038d9e0);
        q->entity_log = EntityManager_get_entity_log(&D_8035b330);
        o->entity_count = D_8035b330.n;
        o->section_count = D_80361984.xd0;
        for (i = 0x122; i < 0x166; i++) strcpy(D_8031d160[i], "");
        cpy(D_8031d160[0x122], "Back");
        cpy(D_8031d160[0x144], "Back");
        if (sda_m6030 != 0) {
            sprintf(D_8031d160[0xe6], "checkpoint: %d", sda_m6030->number);
        } else {
            cpy(D_8031d160[0xe6], "No checkpoint");
        }
        for (n = 0; n < o->entity_count; n++) cpy(D_8031d160[n + 0x123], D_8035b330.v[n]->name());
        for (i = 0; i < o->section_count; i++) cpy(D_8031d160[i + 0x145], D_80361984.x50[i]->s);
        SceneLightingState_GetCurrent(&e, D_803d837c);
        px = e.pos.x;
        py = e.pos.y;
        pz = e.pos.z;
        tx = e.tgt.x;
        ty = e.tgt.y;
        tz = e.tgt.z;
        c.l = e.l;
        sprintf(D_8031d160[0x77] + 0xd, "%d", c.l.n);
        sprintf(D_8031d160[0x78] + 0xd, "%d", c.l.col.r);
        sprintf(D_8031d160[0x79] + 0xd, "%d", c.l.col.g);
        sprintf(D_8031d160[0x7a] + 0xd, "%d", c.l.col.b);
        sprintf(D_8031d160[0x7b] + 0xd, "%d", c.l.col.a);
        sprintf(D_8031d160[0x7c] + 0xd, "%f", px);
        sprintf(D_8031d160[0x7d] + 0xd, "%f", pz);
        sprintf(D_8031d160[0x7e] + 0xd, "%f", py);
        sprintf(D_8031d160[0x7f] + 0xd, "%f", tx);
        sprintf(D_8031d160[0x80] + 0xd, "%f", tz);
        sprintf(D_8031d160[0x81] + 0xd, "%f", ty);
        sprintf(D_8031d160[0x82] + 0xd, "%d", c.l.fog.r);
        sprintf(D_8031d160[0x83] + 0xd, "%d", c.l.fog.g);
        sprintf(D_8031d160[0x84] + 0xd, "%d", c.l.fog.b);
        sprintf(D_8031d160[0x85] + 0xd, "%d", c.l.amb.r);
        sprintf(D_8031d160[0x86] + 0xd, "%d", c.l.amb.g);
        sprintf(D_8031d160[0x87] + 0xd, "%d", c.l.amb.b);
        sprintf(D_8031d160[0x88] + 0xd, "%d", c.l.sh.r);
        sprintf(D_8031d160[0x89] + 0xd, "%d", c.l.sh.g);
        sprintf(D_8031d160[0x8a] + 0xd, "%d", c.l.sh.b);
        sprintf(D_8031d160[0x8b] + 0xd, "%d", c.l.sh.a);
        sprintf(D_8031d160[0x8c] + 0xd, "%.02f", sda_m7020);
        sprintf(D_8031d160[0x8d] + 0xd, "%.03f", sda_m7e50);
        j = o->first_spawn;
        for (k = 0x10c; k < 0x120 && j < EntityManager_get_scripted_master_count(&D_8035b330); k++) {
            p = EntityManager_get_scripted_master(&D_8035b330, j++);
            strncpy(d = D_8031d160[k], p->name(), 0x28);
            d[0x28] = 0;
            o->on[k] = Entity_is_enabled_with_parents(p);
        }
        for (; k < 0x120; k++) {
            strcpy(D_8031d160[k], "");
            o->on[k] = 0;
        }
        for (i = 0; i < 0x14; i++) {
        }
        for (i = 0x1b; i < 0x1f; i++) o->on[i] = 0;
        if (D_803a7b14.x28 == 0) {
            o->on[0x1e] = 1;
        } else if (D_803a7b14.x28 == 1) {
            o->on[0x1d] = 1;
        } else if (D_803a7b14.x28 == 2) {
            o->on[0x1c] = 1;
        } else {
            o->on[0x1b] = 1;
        }
        if (battle_damage_table_damage(0, 0x31) > 500) {
            o->on[0x2b] = 1;
        } else {
            o->on[0x2b] = 0;
        }
        {
            u8 r = 0;
            if (!D_80358f58.x8->health.flags42.b1 || !D_80358f58.x8->health.flags42.b2) r = 1;
            o->on[0x3a] = r;
        }
        o->on[0x4c] = o->on[0x3a];
        o->bone = 0;
        sprintf(D_8031d160[0x71], "Cross on Bone '%s' (%d)", D_8031cd20[o->bone], o->bone);
        q->redraw = 1;
    }
}
