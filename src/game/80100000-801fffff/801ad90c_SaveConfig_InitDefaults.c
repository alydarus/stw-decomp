/* 801ad90c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SaveConfig_InitDefaults */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct O {
    char p0[0x20];
    u8 sfxVolume, musicVolume, speechVolume, cutsceneVolume;
    u16 xOffset, yOffset;
    u8 subtitles, tutorial, camera_axes, aim_inverted, vibration;
    char p2d[3];
    int lim[7];
    u8 n[7];
    u8 c[7][3];
    u8 max_arena;
    u8 master_options[0x19];
    u8 gallery_pages[0x2a];
    u8 level_secrets[0xe];
    char pba[2];
    int end_magic;
} O;
typedef struct D { char p[0x7ad]; u8 x7ad; } D;
extern D D_803a64dc;
extern void SaveHeader_Init(O *);
O *SaveConfig_InitDefaults(O *o) {
    SaveHeader_Init(o);
    o->sfxVolume = 0xff;
    o->musicVolume = 0xff;
    o->speechVolume = 0xff;
    o->cutsceneVolume = 0xff;
    o->end_magic = 0;
    o->lim[0] = 400000;
    o->lim[1] = 300000;
    o->lim[2] = 250000;
    o->lim[3] = 200000;
    o->lim[4] = 150000;
    o->lim[5] = 100000;
    o->lim[6] = 50000;
    o->c[0][0] = 0x3e;
    o->c[0][1] = 0x35;
    o->c[0][2] = 0x3e;
    o->n[0] = 0xf;
    o->c[1][0] = 0x3f;
    o->c[1][1] = 0x32;
    o->c[1][2] = 0x3c;
    o->n[1] = 0xf;
    o->c[2][0] = 0x3b;
    o->c[2][1] = 0x40;
    o->c[2][2] = 0x44;
    o->n[2] = 0xf;
    o->c[3][0] = 0x3f;
    o->c[3][1] = 0x3b;
    o->c[3][2] = 0x45;
    o->n[3] = 0xf;
    o->c[4][0] = 0x33;
    o->c[4][1] = 0x33;
    o->c[4][2] = 0x34;
    o->n[4] = 0xf;
    o->c[5][0] = 0x32;
    o->c[5][1] = 0x33;
    o->c[5][2] = 0x40;
    o->n[5] = 0xf;
    o->c[6][0] = 0x32;
    o->c[6][1] = 0x3b;
    o->c[6][2] = 0x39;
    o->n[6] = 0xf;
    {
        u8 i;
        for (i = 0; i < 0x19; i++) o->master_options[i] = 0;
    }
    {
        u8 i;
        for (i = 0; i < 0x2a; i++) o->gallery_pages[i] = 0;
    }
    {
        u8 i;
        for (i = 0; i < 0xe; i++) o->level_secrets[i] = 0;
    }
    o->xOffset = 0;
    o->yOffset = 0;
    o->subtitles = 1;
    o->tutorial = D_803a64dc.x7ad == 0;
    o->camera_axes = 0;
    o->aim_inverted = 0;
    o->vibration = 1;
    o->max_arena = 0;
    return o;
}
