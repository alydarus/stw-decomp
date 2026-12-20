/* 8009ab7c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8009ab7c */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
/* tables of a shared header; they open the pool of this file at 0x802f48f0 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ",
    "PIXEL_FORMAT_565 ",
    "PIXEL_FORMAT_1555",
    "PIXEL_FORMAT_4444",
    "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888",
    "PIXEL_FORMAT_X888",
    "PIXEL_FORMAT_GREY",
    "PIXEL_FORMAT_DXT1",
    "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3",
    "PIXEL_FORMAT_DXT4",
    "PIXEL_FORMAT_DXT5",
    "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1",
    "COMPRESSED_PIXEL_FORMAT_DXT3",
    "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order */
static const char *earlierText[5] = {
    "GC_HW2_Release_Prefix.h",
    "data\\particles\\",
    "base_effects.txt",
    "effect_requirements.txt",
    "Unable to open effect_requirements file! No effects will be available! - Should be located in your level particles dir\n",
};
/* how many of each effect a level can show at once; the names are the words of effect_requirements.txt */
struct EffectCounts {
    u16 samples;
    u16 dust;
    u16 ballistatrails;
    u16 pickups;
    u16 torches;
    u16 flashes;
    u16 arrowtrails;
    u16 hydrabreath;
    u16 ladonbreath;
    u16 flamethrowers;
    u16 bloodgush;
    u16 dirtplumes;
    u16 burningents;
    u16 gassedents;
    u16 vaporisedents;
    u16 fireballs;
    u16 sejanusfireballs;
    u16 medusabeams;
    u16 priestessdefend;
    u16 priestessattack;
    u16 standardgibs;
    u16 hydragibs;
    u16 gigantesgibs;
    u16 infernusgibs;
    u16 skeletalgibs;
    u16 deathfog;
    u16 sejanusshields;
    u16 sejanusteleport;
    u16 explosionrings;
    u16 zombierise;
    u16 magicdust;
    u16 bloodpools;
    u16 groundfires;
    u16 shrines;
    u16 objhighlights;
    u16 sparks;
    u16 envimpacts;
    u16 explosions;
    u16 characterbreath;
    u16 minataursnort;
    u16 aresfires;
    u16 hydrafires;
    u16 ladonbits;
    u16 powerdust;
    u16 steam;
    u16 priestesssteam;
};
struct Stream {
    char p0[8];
    char *bufferEnd;
    char pc[0x10 - 0xc];
    char *end;
    char *next;
    char p18[4];
    virtual void v0();
    virtual u8 Open(const char *name, int mode);
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual u8 Fill();          /* reads the next part of the file; 0 at its end */
    char Get() {
        if (next == bufferEnd && !Fill()) return -1;
        return *next++;
    }
};
extern "C" {
int fn_802cc014(const char *, const char *, ...);       /* sscanf */
int fn_802d2188(const char *, const char *);            /* strcmp */
void fn_8009ab7c(void *self, Stream *s, EffectCounts *total);
}
/* Reads lines of a name and a number and adds them to the counts. */
void fn_8009ab7c(void *self, Stream *s, EffectCounts *total) {
    while (s->next != s->end) {
        char line[4096];
        char name[4096];
        int count;
        int blanks;
        int length;
        char *out = line;
        char *p;
        char c;
        do {
            c = s->Get();
            *out++ = c;
        } while (c != '\n' && s->next != s->end);
        p = line;
        *out = 0;
        blanks = 0;
        fn_802cc014(p, " %n", &blanks);
        p += blanks;
        length = 0;
        if (fn_802cc014(p, "%s%n", name, &length) != 1) continue;
        p += length;
        if (!fn_802d2188(name, "samples")) {
            fn_802cc014(p, " %d", &count);
            total->samples = (u16)count + total->samples;
        } else if (!fn_802d2188(name, "dust")) {
            fn_802cc014(p, " %d", &count);
            total->dust = (u16)count + total->dust;
        } else if (!fn_802d2188(name, "standardgibs")) {
            fn_802cc014(p, " %d", &count);
            total->standardgibs = (u16)count + total->standardgibs;
        } else if (!fn_802d2188(name, "hydragibs")) {
            fn_802cc014(p, " %d", &count);
            total->hydragibs = (u16)count + total->hydragibs;
        } else if (!fn_802d2188(name, "gigantesgibs")) {
            fn_802cc014(p, " %d", &count);
            total->gigantesgibs = (u16)count + total->gigantesgibs;
        } else if (!fn_802d2188(name, "infernusgibs")) {
            fn_802cc014(p, " %d", &count);
            total->infernusgibs = (u16)count + total->infernusgibs;
        } else if (!fn_802d2188(name, "skeletalgibs")) {
            fn_802cc014(p, " %d", &count);
            total->skeletalgibs = (u16)count + total->skeletalgibs;
        } else if (!fn_802d2188(name, "explosionrings")) {
            fn_802cc014(p, " %d", &count);
            total->explosionrings = (u16)count + total->explosionrings;
        } else if (!fn_802d2188(name, "bloodpools")) {
            fn_802cc014(p, " %d", &count);
            total->bloodpools = (u16)count + total->bloodpools;
        } else if (!fn_802d2188(name, "objhighlights")) {
            fn_802cc014(p, " %d", &count);
            total->objhighlights = (u16)count + total->objhighlights;
        } else if (!fn_802d2188(name, "magicdust")) {
            fn_802cc014(p, " %d", &count);
            total->magicdust = (u16)count + total->magicdust;
        } else if (!fn_802d2188(name, "deathfog")) {
            fn_802cc014(p, " %d", &count);
            total->deathfog = (u16)count + total->deathfog;
        } else if (!fn_802d2188(name, "pickups")) {
            fn_802cc014(p, " %d", &count);
            total->pickups = (u16)count + total->pickups;
        } else if (!fn_802d2188(name, "torches")) {
            fn_802cc014(p, " %d", &count);
            total->torches = (u16)count + total->torches;
        } else if (!fn_802d2188(name, "envimpacts")) {
            fn_802cc014(p, " %d", &count);
            total->envimpacts = (u16)count + total->envimpacts;
        } else if (!fn_802d2188(name, "sparks")) {
            fn_802cc014(p, " %d", &count);
            total->sparks = (u16)count + total->sparks;
        } else if (!fn_802d2188(name, "arrowtrails")) {
            fn_802cc014(p, " %d", &count);
            total->arrowtrails = (u16)count + total->arrowtrails;
        } else if (!fn_802d2188(name, "bloodgush")) {
            fn_802cc014(p, " %d", &count);
            total->bloodgush = (u16)count + total->bloodgush;
        } else if (!fn_802d2188(name, "explosions")) {
            fn_802cc014(p, " %d", &count);
            total->explosions = (u16)count + total->explosions;
        } else if (!fn_802d2188(name, "flashes")) {
            fn_802cc014(p, " %d", &count);
            total->flashes = (u16)count + total->flashes;
        } else if (!fn_802d2188(name, "ballistatrails")) {
            fn_802cc014(p, " %d", &count);
            total->ballistatrails = (u16)count + total->ballistatrails;
        } else if (!fn_802d2188(name, "burningents")) {
            fn_802cc014(p, " %d", &count);
            total->burningents = (u16)count + total->burningents;
        } else if (!fn_802d2188(name, "gassedents")) {
            fn_802cc014(p, " %d", &count);
            total->gassedents = (u16)count + total->gassedents;
        } else if (!fn_802d2188(name, "vaporisedents")) {
            fn_802cc014(p, " %d", &count);
            total->vaporisedents = (u16)count + total->vaporisedents;
        } else if (!fn_802d2188(name, "groundfires")) {
            fn_802cc014(p, " %d", &count);
            total->groundfires = (u16)count + total->groundfires;
        } else if (!fn_802d2188(name, "hydrabreath")) {
            fn_802cc014(p, " %d", &count);
            total->hydrabreath = (u16)count + total->hydrabreath;
        } else if (!fn_802d2188(name, "fireballs")) {
            fn_802cc014(p, " %d", &count);
            total->fireballs = (u16)count + total->fireballs;
        } else if (!fn_802d2188(name, "sejanusfireballs")) {
            fn_802cc014(p, " %d", &count);
            total->sejanusfireballs = (u16)count + total->sejanusfireballs;
        } else if (!fn_802d2188(name, "priestessattack")) {
            fn_802cc014(p, " %d", &count);
            total->priestessattack = (u16)count + total->priestessattack;
        } else if (!fn_802d2188(name, "priestessdefend")) {
            fn_802cc014(p, " %d", &count);
            total->priestessdefend = (u16)count + total->priestessdefend;
        } else if (!fn_802d2188(name, "flamethrowers")) {
            fn_802cc014(p, " %d", &count);
            total->flamethrowers = (u16)count + total->flamethrowers;
        } else if (!fn_802d2188(name, "ladonbreath")) {
            fn_802cc014(p, " %d", &count);
            total->ladonbreath = (u16)count + total->ladonbreath;
        } else if (!fn_802d2188(name, "zombierise")) {
            fn_802cc014(p, " %d", &count);
            total->zombierise = (u16)count + total->zombierise;
        } else if (!fn_802d2188(name, "medusabeams")) {
            fn_802cc014(p, " %d", &count);
            total->medusabeams = (u16)count + total->medusabeams;
        } else if (!fn_802d2188(name, "dirtplumes")) {
            fn_802cc014(p, " %d", &count);
            total->dirtplumes = (u16)count + total->dirtplumes;
        } else if (!fn_802d2188(name, "shrines")) {
            fn_802cc014(p, " %d", &count);
            total->shrines = (u16)count + total->shrines;
        } else if (!fn_802d2188(name, "sejanusshields")) {
            fn_802cc014(p, " %d", &count);
            total->sejanusshields = (u16)count + total->sejanusshields;
        } else if (!fn_802d2188(name, "sejanusteleport")) {
            fn_802cc014(p, " %d", &count);
            total->sejanusteleport = (u16)count + total->sejanusteleport;
        } else if (!fn_802d2188(name, "characterbreath")) {
            fn_802cc014(p, " %d", &count);
            total->characterbreath = (u16)count + total->characterbreath;
        } else if (!fn_802d2188(name, "minataursnort")) {
            fn_802cc014(p, " %d", &count);
            total->minataursnort = (u16)count + total->minataursnort;
        } else if (!fn_802d2188(name, "aresfires")) {
            fn_802cc014(p, " %d", &count);
            total->aresfires = (u16)count + total->aresfires;
        } else if (!fn_802d2188(name, "hydrafires")) {
            fn_802cc014(p, " %d", &count);
            total->hydrafires = (u16)count + total->hydrafires;
        } else if (!fn_802d2188(name, "ladonbits")) {
            fn_802cc014(p, " %d", &count);
            total->ladonbits = (u16)count + total->ladonbits;
        } else if (!fn_802d2188(name, "powerdust")) {
            fn_802cc014(p, " %d", &count);
            total->powerdust = (u16)count + total->powerdust;
        } else if (!fn_802d2188(name, "steam")) {
            fn_802cc014(p, " %d", &count);
            total->steam = (u16)count + total->steam;
        } else if (!fn_802d2188(name, "priestesssteam")) {
            fn_802cc014(p, " %d", &count);
            total->priestesssteam = (u16)count + total->priestesssteam;
        }
    }
}
