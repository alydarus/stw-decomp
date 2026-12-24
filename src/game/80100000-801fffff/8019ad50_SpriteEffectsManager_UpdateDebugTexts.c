/* 8019ad50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteEffectsManager_UpdateDebugTexts */
#include "match/ctx.h"
/* debug overlay: one line per particle system; k is the loop counter first and the used count in every block after */
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct P0 { char p0[4]; int x4; int x8; int xc; } P0;
typedef struct P1 { char p0[4]; u16 x4; u16 x6; } P1;
typedef struct P2 { char p0[4]; u8 x4; u8 x5; } P2;
typedef struct P3 { char p0[4]; int x4; char p8[4]; int xc; } P3;
typedef struct P4 { char p0[4]; int x4; int x8; } P4;
typedef struct P5 { char p0[8]; int x8; int xc; } P5;
typedef struct Col { u8 r, g, b, a; } Col;
typedef struct Sz { int w, h; } Sz;
typedef struct V3 { float x, y, z, w; } V3;
typedef struct F { char p[0xc]; void *xc; } F;
typedef struct G { char p[0x795]; u8 x795; u8 x796; } G;
typedef struct O { char p0[8]; int x8; char pc[0x1f50 - 0xc]; P0 *x1f50; P1 *x1f54; P1 *x1f58; P2 *x1f5c; P2 *x1f60; P3 *x1f64; P2 *x1f68; P2 *x1f6c; P4 *x1f70; P1 *x1f74; P4 *x1f78; P4 *x1f7c; P4 *x1f80; P1 *x1f84; P2 *x1f88; P2 *x1f8c; P2 *x1f90; P5 *x1f94; P1 *x1f98; P2 *x1f9c; P2 *x1fa0; P2 *x1fa4; P2 *x1fa8; P1 *x1fac; P4 *x1fb0; P4 *x1fb4; P2 *x1fb8; P1 *x1fbc; int x1fc0, x1fc4, x1fc8, x1fcc, x1fd0, x1fd4, x1fd8, x1fdc, x1fe0, x1fe4, x1fe8, x1fec, x1ff0, x1ff4, x1ff8, x1ffc, x2000, x2004, x2008, x200c, x2010, x2014, x2018, x201c, x2020, x2024, x2028, x202c, x2030; u8 x2034; char p2035[3]; int h[0x22]; } O;
extern F D_80361bf8;
extern G D_803a64dc;
extern void TextManager_RemoveText(void *, int, int);
extern int Font_PrintText(void *, char *, void *, void *, void *, int, int, float, float);
extern int sprintf(char *, const char *, ...);
static const Col kYellow = { 0x80, 0x80, 0x40, 0x80 };
static const Col kGrey = { 0x80, 0x80, 0x80, 0x80 };
static const Sz kSz = { 0x100, 0x3c };
static inline void nl(V3 *p, float h) {
    float y = h + p->y;
    if (y > 400.0f) {
        p->x = 256.0f;
        p->y = 10.0f;
    } else {
        p->y = y;
    }
}
/* PixelFormat names from the shared header: they come first in this file's string pool (strings start at +0x172) */
static const char *const pixelFormatNames[] = {
"PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ", "PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2", "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT", "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5", "COMPRESSED_PIXEL_FORMAT_COUNT"
};
void SpriteEffectsManager_UpdateDebugTexts(O *o) {
    int k;
    int n;
    
    char buf[264];
    V3 pos;
    Sz sz;
    Col c14, c10, c0c, c08;
    for (k = 0; k < 0x22; k++) {
        if (o->h[k] != -1) {
            TextManager_RemoveText(&D_80361bf8, o->h[k], 0);
            o->h[k] = -1;
        }
    }
    if (o->x2034 && !D_803a64dc.x796 && !D_803a64dc.x795) {
        n = 0;
        c14 = kYellow;
        c0c = kGrey;
        c08 = kGrey;
        c10 = kGrey;
        sz = kSz;
        pos.x = 10.0f;
        pos.y = 10.0f;
        pos.z = 0.0f;
    {
        P0 *p = o->x1f50;
        if (p) {
            int updating = p->xc;
            k = p->x8;
            sprintf(buf, "Samples : %d of %d, %d updating\n Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->x8, p == 0 ? 0 : p->x4, updating, k, o->x1fc4 >> 10);
            o->h[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 42.0f);
        }
    }
    {
        P1 *p = o->x1f54;
        if (p) {
            k = p->x6;
            sprintf(buf, "Dust : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->x6, p == 0 ? 0 : p->x4, k, o->x1fc8 >> 10);
            o->h[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P1 *p = o->x1f58;
        if (p) {
            k = p->x6;
            sprintf(buf, "powerdust : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->x6, p == 0 ? 0 : p->x4, k, o->x1fcc >> 10);
            o->h[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P2 *p = o->x1f5c;
        if (p) {
            k = p->x5;
            sprintf(buf, "Magic dust : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->x5, p == 0 ? 0 : p->x4, k, o->x1fd0 >> 10);
            o->h[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            pos.y += 28.0f;
        }
    }
    {
        P2 *p = o->x1f60;
        if (p) {
            k = p->x5;
            sprintf(buf, "Sejanus deathfog : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->x5, p == 0 ? 0 : p->x4, k, o->x1fd4 >> 10);
            o->h[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P3 *p = o->x1f64;
        if (p) {
            k = p->xc;
            sprintf(buf, "Pickups : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->xc, p == 0 ? 0 : p->x4, k, o->x1fd8 >> 10);
            o->h[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P2 *p = o->x1f68;
        if (p) {
            k = p->x5;
            sprintf(buf, "Torches : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->x5, p == 0 ? 0 : p->x4, k, o->x1fdc >> 10);
            o->h[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P2 *p = o->x1f6c;
        if (p) {
            k = p->x5;
            sprintf(buf, "Impacts : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->x5, p == 0 ? 0 : p->x4, k, o->x1fe0 >> 10);
            o->h[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P1 *p = o->x1f98;
        if (p) {
            k = p->x6;
            sprintf(buf, "Sparks : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->x6, p == 0 ? 0 : p->x4, k, o->x1fe4 >> 10);
            o->h[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P2 *p = o->x1f9c;
        if (p) {
            k = p->x5;
            sprintf(buf, "Flashes : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->x5, p == 0 ? 0 : p->x4, k, o->x1fe8 >> 10);
            o->h[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P4 *p = o->x1f70;
        if (p) {
            k = p->x8;
            sprintf(buf, "Gassings : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->x8, p == 0 ? 0 : p->x4, k, o->x1ff0 >> 10);
            o->h[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P1 *p = o->x1f74;
        if (p) {
            k = p->x6;
            sprintf(buf, "Gassings : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->x6, p == 0 ? 0 : p->x4, k, o->x1ff4 >> 10);
            o->h[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P4 *p = o->x1f78;
        if (p) {
            k = p->x8;
            sprintf(buf, "Fire : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->x8, p == 0 ? 0 : p->x4, k, o->x1ff8 >> 10);
            o->h[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P4 *p = o->x1f7c;
        if (p) {
            k = p->x8;
            sprintf(buf, "Fireballs : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->x8, p == 0 ? 0 : p->x4, k, o->x1ffc >> 10);
            o->h[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P4 *p = o->x1f80;
        if (p) {
            k = p->x8;
            sprintf(buf, "Fireballs : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->x8, p == 0 ? 0 : p->x4, k, o->x2000 >> 10);
            o->h[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P1 *p = o->x1f84;
        if (p) {
            k = p->x6;
            sprintf(buf, "Priestess steam : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->x6, p == 0 ? 0 : p->x4, k, o->x2004 >> 10);
            o->h[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P2 *p = o->x1f88;
        if (p) {
            k = p->x5;
            sprintf(buf, "Flamethrowers : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->x5, p == 0 ? 0 : p->x4, k, o->x2008 >> 10);
            o->h[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P2 *p = o->x1fb8;
        if (p) {
            k = p->x5;
            sprintf(buf, "Flamethrowers : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->x5, p == 0 ? 0 : p->x4, k, o->x2028 >> 10);
            o->h[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P2 *p = o->x1f8c;
        if (p) {
            k = p->x5;
            sprintf(buf, "Ladon_breaths : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->x5, p == 0 ? 0 : p->x4, k, o->x200c >> 10);
            o->h[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P2 *p = o->x1f90;
        if (p) {
            k = p->x5;
            sprintf(buf, "Bloodgushes : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->x5, p == 0 ? 0 : p->x4, k, o->x2010 >> 10);
            o->h[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P5 *p = o->x1f94;
        if (p) {
            k = p->xc;
            sprintf(buf, "Dirt plumes : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->xc, p == 0 ? 0 : p->x8, k, o->x2014 >> 10);
            o->h[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P2 *p = o->x1fa0;
        if (p) {
            k = p->x5;
            sprintf(buf, "Shrines : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->x5, p == 0 ? 0 : p->x4, k, o->x1fec >> 10);
            o->h[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P2 *p = o->x1fa4;
        if (p) {
            k = p->x5;
            sprintf(buf, "Character breaths : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->x5, p == 0 ? 0 : p->x4, k, o->x2018 >> 10);
            o->h[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P2 *p = o->x1fa8;
        if (p) {
            k = p->x5;
            sprintf(buf, "Minataur snorts : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->x5, p == 0 ? 0 : p->x4, k, o->x201c >> 10);
            o->h[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P1 *p = o->x1fac;
        if (p) {
            k = p->x6;
            sprintf(buf, "Bangs : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->x6, p == 0 ? 0 : p->x4, k, o->x2020 >> 10);
            o->h[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P4 *p = o->x1fb0;
        if (p) {
            k = p->x8;
            sprintf(buf, "Ares fire : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->x8, p == 0 ? 0 : p->x4, k, o->x2024 >> 10);
            o->h[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P4 *p = o->x1fb4;
        if (p) {
            k = p->x8;
            sprintf(buf, "character fire : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->x8, p == 0 ? 0 : p->x4, k, o->x2030 >> 10);
            o->h[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P1 *p = o->x1fbc;
        if (p) {
            k = p->x6;
            sprintf(buf, "character fire : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->x6, p == 0 ? 0 : p->x4, k, o->x202c >> 10);
            o->h[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
        c0c.r = c10.r;
        c0c.g = c10.g;
        c0c.b = c10.b;
        c0c.a = c10.a;
        { int t = (o->x1fc4 + o->x1fc8 + o->x1fcc + o->x1fd0 + o->x1fd4 + o->x1fd8 + o->x1fdc + o->x1fe0 + o->x1fe4 + o->x1fe8 + o->x1ff0 + o->x1ff4 + o->x1ff8 + o->x1ffc + o->x2000 + o->x2004 + o->x2008 + o->x2028 + o->x200c + o->x2010 + o->x2014 + o->x1fec + o->x2018 + o->x201c + o->x2020 + o->x2024 + o->x2030 + o->x202c) >> 10; sprintf(buf, "Total handles in use : %d of %d\nMemory for all systems : %dk\nMemory for samples : %dk\nTotal memory usage : %dk\n", o->x8, 500, t, o->x1fc0 >> 10, t + (o->x1fc0 >> 10)); }
        o->h[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c14, 1, 2, 12.0f, 0.0f);
    }
}
