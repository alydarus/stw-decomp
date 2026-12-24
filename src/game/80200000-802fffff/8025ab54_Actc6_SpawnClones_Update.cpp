/* 8025ab54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actc6_SpawnClones_Update */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"


typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct N { char p[0xc]; u16 xc; char pe[0x30 - 0xe]; u8 x30; u8 x31; };
struct Skeleton { char p[0xc]; N *n[0x100]; };
struct W { virtual int v8(); int x4; char p8[0x50 - 8]; float x50; };
struct G { char p[0xc8]; W *xc8; Entity *xcc; };
struct D { char p[0x40]; };
struct O { ActivityData base; char p10[0x14 - 0x10]; u8 x14; u8 x15; u8 x16; };
extern "C" G *sda_m62a8;
extern "C" D D_8035b330;
extern "C" char D_8030c8d0[];
extern "C" int sprintf(char *, const char *, ...);
extern "C" Entity *EntityManager_find_by_name(D *, char *, int);
extern "C" void EntityManager_trigger(D *, u16, Character *);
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
extern "C" void Actc6_SpawnClones_Update(O *o);
void Actc6_SpawnClones_Update(O *o) {
    if (!o->x15) {
        if (o->x14) return;
        if (!o->x16) return;
        {
            Character *e = o->base.owner;
            N *n = e->anim.skeleton->n[e->anim.clip_id];
            u32 lim;
            int i;
            if ((u32)(n->x30 & 0x7f) == 1) {
                lim = n->x31;
                if (lim <= 1 || lim >= n->xc) lim = n->xc >> 1;
            } else {
                lim = n->xc >> 1;
            }
            if (e->anim.frame < lim) return;
            o->x14 = 1;
            for (i = 0; i < 2; i++) {
                G *g = sda_m62a8;
                if (g->xcc == 0) {
                    char buf[0x48];
                    sprintf(buf, "_Spawner_%s_Cloners", g->xc8->v8());
                    g->xcc = EntityManager_find_by_name(&D_8035b330, buf, 1);
                }
                EntityManager_trigger(&D_8035b330, g->xcc->uid, o->base.owner);
            }
            o->base.owner->flags236.b2 = 1;
        }
    } else {
            G *g = sda_m62a8;
            Character *e = o->base.owner;
            float f = g->xc8->x50;
            if (e->yaw != f) e->yaw_changed = 1;
            e->yaw = f;
    }
}
