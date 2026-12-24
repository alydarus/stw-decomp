/* LoadEffectList__6ParserFPCc @ 8009c940 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Load__1OFPCc; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Reads the effect_list.txt of the level's PARTICLES directory (80066cd0) and stores its words in the pointer array: the first
   pass counts them, the second keeps them. The member names of the file class are those of 8000ba54, 8000ba74 and 8000bbc8. */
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
static const char *earlierText[59] = {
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
    ".txt",
    "%d",
    "base_effect_materials.txt",
    "texture_requirements.txt",
    "additional_sample_materials.txt",
};
extern "C" void CopyBytes(void *, const void *, u32);
struct FileState {
    s32 record;
    char *buffer;
    char *bufferEnd;
    char *start;
    char *end;
    char *next;
    u8 x18;
    FileState() : record(0), end(0), x18(0) {}
};
struct PackedFile : FileState {
    virtual ~PackedFile();
    virtual u8 Open(char *name, int mode);
    virtual u8 Close();
    virtual u8 IsOpen();
    virtual void v18();
    virtual void ReadPart(void *, u32);
    PackedFile() {}
    /* the same two calls through the vtable as in 8009be6c (here 8009c9b0 and 8009c9d0) */
    u8 Open(char *name) { return Open(name, 0); }
    u8 Ok() { return IsOpen(); }
    void Read(void *d, u32 n) {
        if (next + n >= bufferEnd) {
            u32 k = bufferEnd - next;
            CopyBytes(d, next, k);
            next += k;
            if (n != k) ReadPart((char *)d + k, n - k);
        } else {
            CopyBytes(d, next, n);
            next += n;
        }
    }
};
struct Str;
extern "C" void __ct__10UNI_STRINGFPCc(Str *, const char *);
extern "C" void __dt__10UNI_STRINGFv(Str *, int);
extern "C" char *c_str__10UNI_STRINGFv(Str *);
struct Str {
    char *p;
    Str(const char *text) { __ct__10UNI_STRINGFPCc(this, text); }
    ~Str() { __dt__10UNI_STRINGFv(this, -1); }
    char *get() { return c_str__10UNI_STRINGFv(this); }
};
extern "C" {
char *Memory_Alloc(u32, char *, const char *, int, int);
char *strcpy(char *, const char *);
char *strcat(char *, const char *);
}
extern char D_8031baa8[];    /* "particle_system_parser.cpp" */
struct PointerArray {
    char **data;
    int count;
    void Allocate(u32 n, int unused);    /* 0x8009efbc */
};
struct Parser {
    char p0[0xc];
    char *text;    /* of effect_list.txt */
    char p10[0xc];
    PointerArray effects;
    void LoadEffectList(const char *directory);
};
void Parser::LoadEffectList(const char *directory) {
    char path[0x100];
    u32 cnt;
    u32 n, pass;
    strcpy(path, directory);
    strcat(path, "effect_list.txt");
    PackedFile file;
    cnt = 0;
    file.Open(Str(path).get());
    if (!file.Ok()) return;
    n = file.end - file.start;
    text = Memory_Alloc(n + 1, D_8031baa8, "GC_HW2_Release_Prefix.h", 0x38, 4);
    file.Read(text, n);
    file.Close();
    for (pass = 1; pass <= 2; pass++) {
        u8 in = 0;
        char *p = text;
        while (p != text + n) {
            if (!in) {
                if (*p > ' ') {
                    in = 1;
                    if (pass == 2) effects.data[cnt] = p;
                    cnt++;
                }
            } else if (*p <= ' ') {
                *p = 0;
                in = 0;
            }
            p++;
        }
        *p = 0;
        if (pass == 1 && cnt != 0) {
            effects.Allocate(cnt, 0);
            cnt = 0;
        }
    }
}
