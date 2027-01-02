/* 8009ab7c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Parser_ReadEffectRequirements; polished by alydarus (AI-generated: Claude Opus 5.6) */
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
int sscanf(const char *, const char *, ...);       /* sscanf */
int stricmp(const char *, const char *);            /* strcmp */
void ReadEffectRequirements__6ParserFP10PackedFilePv(void *self, Stream *s, EffectCounts *total);
}
/* if the line is for this effect, adds its number to the count of the same name */
#define EFFECT(name_)                                           \
    if (!stricmp(name, #name_)) {                               \
        sscanf(rest, " %d", &count);                            \
        total->name_ = (u16)count + total->name_;               \
    }
/* Reads effect_requirements.txt: a line for each effect with its name and how many of it the level needs at once. The numbers are added to those that
 * stand in the counts already, so several files can be read one after the other. */
void ReadEffectRequirements__6ParserFP10PackedFilePv(void *self, Stream *file, EffectCounts *total) {
    while (file->next != file->end) {
        char line[4096];
        char name[4096];
        int count;
        int blanks;
        int length;
        char *out = line;
        char *rest;
        char c;
        /* one line */
        do {
            c = file->Get();
            *out++ = c;
        } while (c != '\n' && file->next != file->end);
        rest = line;
        *out = 0;
        blanks = 0;
        sscanf(rest, " %n", &blanks);
        rest += blanks;
        length = 0;
        if (sscanf(rest, "%s%n", name, &length) != 1) continue;
        rest += length;
        /* any other word is passed over */
        EFFECT(samples)
        else EFFECT(dust) else EFFECT(standardgibs) else EFFECT(hydragibs) else EFFECT(gigantesgibs) else EFFECT(infernusgibs)
        else EFFECT(skeletalgibs) else EFFECT(explosionrings) else EFFECT(bloodpools) else EFFECT(objhighlights) else EFFECT(magicdust)
        else EFFECT(deathfog) else EFFECT(pickups) else EFFECT(torches) else EFFECT(envimpacts) else EFFECT(sparks)
        else EFFECT(arrowtrails) else EFFECT(bloodgush) else EFFECT(explosions) else EFFECT(flashes) else EFFECT(ballistatrails)
        else EFFECT(burningents) else EFFECT(gassedents) else EFFECT(vaporisedents) else EFFECT(groundfires) else EFFECT(hydrabreath)
        else EFFECT(fireballs) else EFFECT(sejanusfireballs) else EFFECT(priestessattack) else EFFECT(priestessdefend)
        else EFFECT(flamethrowers) else EFFECT(ladonbreath) else EFFECT(zombierise) else EFFECT(medusabeams) else EFFECT(dirtplumes)
        else EFFECT(shrines) else EFFECT(sejanusshields) else EFFECT(sejanusteleport) else EFFECT(characterbreath)
        else EFFECT(minataursnort) else EFFECT(aresfires) else EFFECT(hydrafires) else EFFECT(ladonbits) else EFFECT(powerdust)
        else EFFECT(steam) else EFFECT(priestesssteam)
    }
}
