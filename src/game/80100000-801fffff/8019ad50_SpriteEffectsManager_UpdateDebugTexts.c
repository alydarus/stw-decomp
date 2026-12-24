/* 8019ad50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteEffectsManager_UpdateDebugTexts */
#include "match/ctx.h"
/* debug overlay: one line per particle system; k is the loop counter first and the used count in every block after */
typedef unsigned char u8;
typedef unsigned short u16;
/* Names: the pools and their memory as in SpriteEffectsManager_Init 80192a3c and in the texts below; the texts also name used and capacity */
typedef struct P0 { char p0[4]; int capacity; int used; int updating; } P0;
typedef struct P1 { char p0[4]; u16 capacity; u16 used; } P1;
typedef struct P2 { char p0[4]; u8 capacity; u8 used; } P2;
typedef struct P3 { char p0[4]; int capacity; char p8[4]; int used; } P3;
typedef struct P4 { char p0[4]; int capacity; int used; } P4;
typedef struct P5 { char p0[8]; int capacity; int used; } P5;
typedef struct Col { u8 r, g, b, a; } Col;
typedef struct Sz { int w, h; } Sz;
typedef struct V3 { float x, y, z, w; } V3;
typedef struct F { char p[0xc]; void *xc; } F;
typedef struct G { char p[0x795]; u8 x795; u8 x796; } G;
typedef struct SpriteEffectsManager { char p0[8]; int count; char pc[0x1f50 - 0xc]; P0 *sample; P1 *dust; P1 *powerdust; P2 *magicDust; P2 *deathfog; P3 *pickup; P2 *torch; P2 *impact; P4 *gassed; P1 *vaporised; P4 *fire; P4 *fireball; P4 *priestessBall; P1 *priestessSteam; P2 *flamethrower; P2 *ladon; P2 *bloodgush; P5 *dirtPlume; P1 *sparks; P2 *flash; P2 *shrine; P2 *characterBreath; P2 *minataurSnort; P1 *bang; P4 *aresFire; P4 *characterFire; P2 *hydrafire; P1 *ladonDecay; int memoryForSamples, sampleMemory, dustMemory, powerdustMemory, magicDustMemory, deathfogMemory, pickupMemory, torchMemory, impactMemory, sparksMemory, flashMemory, shrineMemory, gassedMemory, vaporisedMemory, fireMemory, fireballMemory, priestessBallMemory, priestessSteamMemory, flamethrowerMemory, ladonMemory, bloodgushMemory, dirtPlumeMemory, characterBreathMemory, minataurSnortMemory, bangMemory, aresFireMemory, hydrafireMemory, ladonDecayMemory, characterFireMemory; u8 show_texts; char p2035[3]; int text[0x22]; } SpriteEffectsManager;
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
void SpriteEffectsManager_UpdateDebugTexts(SpriteEffectsManager *o) {
    int k;
    int n;
    
    char buf[264];
    V3 pos;
    Sz sz;
    Col c14, c10, c0c, c08;
    for (k = 0; k < 0x22; k++) {
        if (o->text[k] != -1) {
            TextManager_RemoveText(&D_80361bf8, o->text[k], 0);
            o->text[k] = -1;
        }
    }
    if (o->show_texts && !D_803a64dc.x796 && !D_803a64dc.x795) {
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
        P0 *p = o->sample;
        if (p) {
            int updating = p->updating;
            k = p->used;
            sprintf(buf, "Samples : %d of %d, %d updating\n Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->used, p == 0 ? 0 : p->capacity, updating, k, o->sampleMemory >> 10);
            o->text[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 42.0f);
        }
    }
    {
        P1 *p = o->dust;
        if (p) {
            k = p->used;
            sprintf(buf, "Dust : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->used, p == 0 ? 0 : p->capacity, k, o->dustMemory >> 10);
            o->text[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P1 *p = o->powerdust;
        if (p) {
            k = p->used;
            sprintf(buf, "powerdust : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->used, p == 0 ? 0 : p->capacity, k, o->powerdustMemory >> 10);
            o->text[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P2 *p = o->magicDust;
        if (p) {
            k = p->used;
            sprintf(buf, "Magic dust : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->used, p == 0 ? 0 : p->capacity, k, o->magicDustMemory >> 10);
            o->text[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            pos.y += 28.0f;
        }
    }
    {
        P2 *p = o->deathfog;
        if (p) {
            k = p->used;
            sprintf(buf, "Sejanus deathfog : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->used, p == 0 ? 0 : p->capacity, k, o->deathfogMemory >> 10);
            o->text[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P3 *p = o->pickup;
        if (p) {
            k = p->used;
            sprintf(buf, "Pickups : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->used, p == 0 ? 0 : p->capacity, k, o->pickupMemory >> 10);
            o->text[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P2 *p = o->torch;
        if (p) {
            k = p->used;
            sprintf(buf, "Torches : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->used, p == 0 ? 0 : p->capacity, k, o->torchMemory >> 10);
            o->text[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P2 *p = o->impact;
        if (p) {
            k = p->used;
            sprintf(buf, "Impacts : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->used, p == 0 ? 0 : p->capacity, k, o->impactMemory >> 10);
            o->text[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P1 *p = o->sparks;
        if (p) {
            k = p->used;
            sprintf(buf, "Sparks : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->used, p == 0 ? 0 : p->capacity, k, o->sparksMemory >> 10);
            o->text[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P2 *p = o->flash;
        if (p) {
            k = p->used;
            sprintf(buf, "Flashes : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->used, p == 0 ? 0 : p->capacity, k, o->flashMemory >> 10);
            o->text[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P4 *p = o->gassed;
        if (p) {
            k = p->used;
            sprintf(buf, "Gassings : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->used, p == 0 ? 0 : p->capacity, k, o->gassedMemory >> 10);
            o->text[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P1 *p = o->vaporised;
        if (p) {
            k = p->used;
            sprintf(buf, "Gassings : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->used, p == 0 ? 0 : p->capacity, k, o->vaporisedMemory >> 10);
            o->text[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P4 *p = o->fire;
        if (p) {
            k = p->used;
            sprintf(buf, "Fire : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->used, p == 0 ? 0 : p->capacity, k, o->fireMemory >> 10);
            o->text[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P4 *p = o->fireball;
        if (p) {
            k = p->used;
            sprintf(buf, "Fireballs : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->used, p == 0 ? 0 : p->capacity, k, o->fireballMemory >> 10);
            o->text[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P4 *p = o->priestessBall;
        if (p) {
            k = p->used;
            sprintf(buf, "Fireballs : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->used, p == 0 ? 0 : p->capacity, k, o->priestessBallMemory >> 10);
            o->text[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P1 *p = o->priestessSteam;
        if (p) {
            k = p->used;
            sprintf(buf, "Priestess steam : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->used, p == 0 ? 0 : p->capacity, k, o->priestessSteamMemory >> 10);
            o->text[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P2 *p = o->flamethrower;
        if (p) {
            k = p->used;
            sprintf(buf, "Flamethrowers : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->used, p == 0 ? 0 : p->capacity, k, o->flamethrowerMemory >> 10);
            o->text[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P2 *p = o->hydrafire;
        if (p) {
            k = p->used;
            sprintf(buf, "Flamethrowers : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->used, p == 0 ? 0 : p->capacity, k, o->hydrafireMemory >> 10);
            o->text[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P2 *p = o->ladon;
        if (p) {
            k = p->used;
            sprintf(buf, "Ladon_breaths : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->used, p == 0 ? 0 : p->capacity, k, o->ladonMemory >> 10);
            o->text[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P2 *p = o->bloodgush;
        if (p) {
            k = p->used;
            sprintf(buf, "Bloodgushes : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->used, p == 0 ? 0 : p->capacity, k, o->bloodgushMemory >> 10);
            o->text[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P5 *p = o->dirtPlume;
        if (p) {
            k = p->used;
            sprintf(buf, "Dirt plumes : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->used, p == 0 ? 0 : p->capacity, k, o->dirtPlumeMemory >> 10);
            o->text[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P2 *p = o->shrine;
        if (p) {
            k = p->used;
            sprintf(buf, "Shrines : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->used, p == 0 ? 0 : p->capacity, k, o->shrineMemory >> 10);
            o->text[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P2 *p = o->characterBreath;
        if (p) {
            k = p->used;
            sprintf(buf, "Character breaths : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->used, p == 0 ? 0 : p->capacity, k, o->characterBreathMemory >> 10);
            o->text[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P2 *p = o->minataurSnort;
        if (p) {
            k = p->used;
            sprintf(buf, "Minataur snorts : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->used, p == 0 ? 0 : p->capacity, k, o->minataurSnortMemory >> 10);
            o->text[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P1 *p = o->bang;
        if (p) {
            k = p->used;
            sprintf(buf, "Bangs : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->used, p == 0 ? 0 : p->capacity, k, o->bangMemory >> 10);
            o->text[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P4 *p = o->aresFire;
        if (p) {
            k = p->used;
            sprintf(buf, "Ares fire : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->used, p == 0 ? 0 : p->capacity, k, o->aresFireMemory >> 10);
            o->text[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P4 *p = o->characterFire;
        if (p) {
            k = p->used;
            sprintf(buf, "character fire : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->used, p == 0 ? 0 : p->capacity, k, o->characterFireMemory >> 10);
            o->text[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
    {
        P1 *p = o->ladonDecay;
        if (p) {
            k = p->used;
            sprintf(buf, "character fire : %d of %d. Handles in use %d\nMem allocated: %dk\n", p == 0 ? 0 : p->used, p == 0 ? 0 : p->capacity, k, o->ladonDecayMemory >> 10);
            o->text[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c0c, 1, 2, 12.0f, 0.0f);
            n++;
            nl(&pos, 28.0f);
        }
    }
        c0c.r = c10.r;
        c0c.g = c10.g;
        c0c.b = c10.b;
        c0c.a = c10.a;
        { int t = (o->sampleMemory + o->dustMemory + o->powerdustMemory + o->magicDustMemory + o->deathfogMemory + o->pickupMemory + o->torchMemory + o->impactMemory + o->sparksMemory + o->flashMemory + o->gassedMemory + o->vaporisedMemory + o->fireMemory + o->fireballMemory + o->priestessBallMemory + o->priestessSteamMemory + o->flamethrowerMemory + o->hydrafireMemory + o->ladonMemory + o->bloodgushMemory + o->dirtPlumeMemory + o->shrineMemory + o->characterBreathMemory + o->minataurSnortMemory + o->bangMemory + o->aresFireMemory + o->characterFireMemory + o->ladonDecayMemory) >> 10; sprintf(buf, "Total handles in use : %d of %d\nMemory for all systems : %dk\nMemory for samples : %dk\nTotal memory usage : %dk\n", o->count, 500, t, o->memoryForSamples >> 10, t + (o->memoryForSamples >> 10)); }
        o->text[n] = Font_PrintText(D_80361bf8.xc, buf, &pos, &sz, &c14, 1, 2, 12.0f, 0.0f);
    }
}
