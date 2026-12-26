/* 8009bae8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Parser_ReadTextureInfo */
//CPP
#include "match/ctx.h"


typedef unsigned char u8;
typedef signed short s16;
struct F { char p0[8]; char *end; char pc[0x14 - 0xc]; char *cur; char p18[4];
    virtual void v0();
    virtual u8 open(char *, int);
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual u8 fill();
};
typedef struct Str { char *p; } Str;
typedef struct S { u8 x0; char p1[3]; s16 x4, x6, x8, xa; } S;
extern char D_802f48f0[];
extern char __vt__8TextFile[];
extern "C" char *strcpy(char *, const char *);
extern "C" void strcat(char *, const char *);
extern "C" void __ct__10PackedFileFv(F *);
extern "C" void Close__10PackedFileFv(F *);
extern "C" void __dt__10PackedFileFv(F *, int);
extern "C" void __ct__10UNI_STRINGFPCc(Str *, char *);
extern "C" char *c_str__10UNI_STRINGFv(Str *);
extern "C" void __dt__10UNI_STRINGFv(Str *, int);
extern "C" int sscanf(char *, const char *, ...);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f48f0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802f4a62 */
static const char *earlierText[54] = {
    "GC_HW2_Release_Prefix.h",
    "data\\particles\\",
    "base_effects.txt",
    "effect_requirements.txt",
    "Unable to open effect_requirements file! No effects will be available! - Should be located in your level particles dir\n",
    " %n",
    "%s%n",
    "samples",
    " %d",
    "dust",
    "standardgibs",
    "hydragibs",
    "gigantesgibs",
    "infernusgibs",
    "skeletalgibs",
    "explosionrings",
    "bloodpools",
    "objhighlights",
    "magicdust",
    "deathfog",
    "pickups",
    "torches",
    "envimpacts",
    "sparks",
    "arrowtrails",
    "bloodgush",
    "explosions",
    "flashes",
    "ballistatrails",
    "burningents",
    "gassedents",
    "vaporisedents",
    "groundfires",
    "hydrabreath",
    "fireballs",
    "sejanusfireballs",
    "priestessattack",
    "priestessdefend",
    "flamethrowers",
    "ladonbreath",
    "zombierise",
    "medusabeams",
    "dirtplumes",
    "shrines",
    "sejanusshields",
    "sejanusteleport",
    "characterbreath",
    "minataursnort",
    "aresfires",
    "hydrafires",
    "ladonbits",
    "powerdust",
    "steam",
    "priestesssteam",
};

static inline char getc_(F *f) {
    if (f->cur == f->end && !f->fill()) return -1;
    return *f->cur++;
}

extern "C" u8 Parser_ReadTextureInfo(void *self, char *name, S *out) {
    int v;
    Str s;
    int fb[8];
    char path[0x100];
    char line[0x100];
    u8 ok;
    u8 r;
    char *q;
    char c;
    strcpy(path, "data\\particles\\");
    strcat(path, name);
    strcat(path, ".txt");
    ok = 0;
    __ct__10PackedFileFv((F *)fb);
    *(char **)&fb[7] = __vt__8TextFile;
    __ct__10UNI_STRINGFPCc(&s, path);
    r = ((F *)fb)->open(c_str__10UNI_STRINGFv(&s), 0);
    __dt__10UNI_STRINGFv(&s, -1);
    if (r) {
        q = line;
        while ((*q = c = getc_((F *)fb)) != '\n') q++;
        sscanf(line, "%d", &v);
        out->x0 = v != 0;
        q = line;
        while ((*q = c = getc_((F *)fb)) != '\n') q++;
        sscanf(line, "%d", &v);
        out->x4 = v;
        q = line;
        while ((*q = c = getc_((F *)fb)) != '\n') q++;
        sscanf(line, "%d", &v);
        out->x6 = v;
        q = line;
        while ((*q = c = getc_((F *)fb)) != '\n') q++;
        sscanf(line, "%d", &v);
        out->x8 = v;
        q = line;
        while ((*q = c = getc_((F *)fb)) != '\n') q++;
        sscanf(line, "%d", &v);
        ok = 1;
        out->xa = v;
        Close__10PackedFileFv((F *)fb);
    }
    *(char **)&fb[7] = __vt__8TextFile;
    __dt__10PackedFileFv((F *)fb, 0);
    return ok;
}
