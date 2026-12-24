/* FileName_LoadVariations @ 8008ed4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FileName_LoadVariations; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8008ed04 passes its FileName. 8008e95c formats variation_%d from +0x100 and the part number. */
//CPP
#include "match/ctx.h"



typedef unsigned char u8;
extern "C" char *strcpy(char *, const char *);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f3d80
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802f3ef2
   (the sscanf/strcmp strings of 8008ea34 follow at 0x802f3f18) */
static const char *earlierText[9] = {
    "Not used by this level",
    "variation_%d\\",
    " %n", "%s%n", "mutiweighted", " %d", "standard", "shiney", "metallic",
};
struct PackedFile {
    PackedFile();
    ~PackedFile();
    int x0, x4;
    char *x8;
    int xc;
    char *x10;
    char *x14;
    int x18;
    virtual void v0();
    virtual void open(void *, int);
    virtual void v2();
    virtual void f5();
    virtual void v4();
    virtual void v5();
    virtual u8 fill();
    void Open(void *p) { open(p, 0); }
    char Get() { if (x14 == x8 && !fill()) return -1; return *x14++; }
};
typedef struct T { int a; } T;
typedef struct FileName {
    char name[0x100];
    u8 variation[9];
} FileName;
typedef struct C { char p0[0x24]; char name[1]; } C;
extern char D_80361984[];
extern "C" char *strcat(char *, const char *);
extern "C" int stricmp(const char *, const char *);
extern "C" int sscanf(const char *, const char *, ...);
extern "C" void __ct__10UNI_STRINGFPCc(T *, char *);
extern "C" void *c_str__10UNI_STRINGFv(T *);
extern "C" void __dt__10UNI_STRINGFv(T *, int);
extern "C" C *Sections_GetCurrent(char *);
static inline void scpy(char *d, const char *s) {
    while ((*d++ = *s++) != 0);
}
extern "C" void FileName_LoadVariations(FileName *fileName) {
    int v;
    int n;
    int n2;
    T tmp;
    char path[0x100];
    char line[0x1000];
    char key[0x1000];
    int i;
    for (i = 0; i < 9; i++) fileName->variation[i] = 0;
    if (Sections_GetCurrent(D_80361984)) scpy(path, Sections_GetCurrent(D_80361984)->name);
    else scpy(path, "");
    strcat(path, "ENTITIES\\character_progression.txt");
    PackedFile f;
    __ct__10UNI_STRINGFPCc(&tmp, path);
    f.Open(c_str__10UNI_STRINGFv(&tmp));
    __dt__10UNI_STRINGFv(&tmp, -1);
    while (f.x14 != f.x10) {
        char *p = line;
        char c;
        char *s;
        do {
            c = f.Get();
            *p++ = c;
        } while (c != '\n');
        *p = 0;
        s = line;
        n = 0;
        sscanf(s, " %n", &n);
        s += n;
        n2 = 0;
        if (sscanf(s, "%s%n", key, &n2) != 1) continue;
        s += n2;
        if (stricmp(key, "SWORD") == 0) {
            sscanf(s, " %d", &v);
            fileName->variation[0] = v;
        }
        if (stricmp(key, "SPEAR") == 0) {
            sscanf(s, " %d", &v);
            fileName->variation[1] = v;
        }
        if (stricmp(key, "AXE") == 0) {
            sscanf(s, " %d", &v);
            fileName->variation[2] = v;
        }
        if (stricmp(key, "BOW") == 0) {
            sscanf(s, " %d", &v);
            fileName->variation[4] = v;
            fileName->variation[6] = v;
        }
        if (stricmp(key, "SHIELD") == 0) {
            sscanf(s, " %d", &v);
            fileName->variation[5] = v;
        }
        if (stricmp(key, "TWIN_SWORDS") == 0) {
            sscanf(s, " %d", &v);
            fileName->variation[7] = v;
            fileName->variation[3] = v;
        }
        if (stricmp(key, "SPARTAN_DISPLAY") == 0) {
            sscanf(s, " %d", &v);
            fileName->variation[8] = v;
        }
    }
}
