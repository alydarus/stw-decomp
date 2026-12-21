/* ReadMaterial__6ParserFPcP14MaterialRecord @ 8009bae8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8009bae8__FPvPcP1S; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Reads the five numbers of "data\\particles\\<name>.txt". 8009be6c calls it for every name of base_effect_materials.txt,
   texture_requirements.txt and additional_sample_materials.txt, and 8009c72c for a texture that is not in them; 8019a9bc
   works the entry of the material out of the record. */
#include "match/ctx.h"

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
/* the open file; ctor 8000ba54, dtor 8000ba74, Close 8000bbc8. Fill reads the next part and returns 0 at the end */
struct PackedFile {
    s32 record;
    char p4[4];
    char *bufferEnd;
    char pc[4];
    char *end;
    char *next;
    char p18[4];
    PackedFile();
    virtual ~PackedFile();
    virtual u8 Open(char *name, int mode);
    virtual u8 Close();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual u8 Fill();
    char Get() {
        if (next == bufferEnd && !Fill()) return -1;
        return *next++;
    }
};
typedef struct Str { char *p; } Str;
extern "C" {
void fn_80007d68(Str *, char *);
char *fn_80008ab0(Str *);
void fn_80007fb4(Str *, int);
}
/* 8009bae8 writes +0, +4, +6, +8 and +0xa. 8019a9bc reads the four halfwords. */
struct MaterialRecord { u8 x0; char p1[3]; u16 x4, x6, x8, xa; };
struct Parser {
    u8 ReadMaterial(char *name, MaterialRecord *out);
};
extern "C" {
extern char D_80311618[];
void strcpy(char *, const char *);
void strcat(char *, const char *);
void fn_8000ba54(PackedFile *);
void fn_8000bbc8(PackedFile *);
void fn_8000ba74(PackedFile *, int);
int sscanf(char *, const char *, ...);
}

u8 Parser::ReadMaterial(char *name, MaterialRecord *out) {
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
    fn_8000ba54((PackedFile *)fb);
    *(char **)&fb[7] = D_80311618;
    fn_80007d68(&s, path);
    r = ((PackedFile *)fb)->Open(fn_80008ab0(&s), 0);
    fn_80007fb4(&s, -1);
    if (r) {
        q = line;
        while ((*q = c = ((PackedFile *)fb)->Get()) != '\n') q++;
        sscanf(line, "%d", &v);
        out->x0 = v != 0;
        q = line;
        while ((*q = c = ((PackedFile *)fb)->Get()) != '\n') q++;
        sscanf(line, "%d", &v);
        out->x4 = v;
        q = line;
        while ((*q = c = ((PackedFile *)fb)->Get()) != '\n') q++;
        sscanf(line, "%d", &v);
        out->x6 = v;
        q = line;
        while ((*q = c = ((PackedFile *)fb)->Get()) != '\n') q++;
        sscanf(line, "%d", &v);
        out->x8 = v;
        q = line;
        while ((*q = c = ((PackedFile *)fb)->Get()) != '\n') q++;
        sscanf(line, "%d", &v);
        ok = 1;
        out->xa = v;
        fn_8000bbc8((PackedFile *)fb);
    }
    *(char **)&fb[7] = D_80311618;
    fn_8000ba74((PackedFile *)fb, 0);
    return ok;
}
