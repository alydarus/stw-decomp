/* DisplayAttributes_Load @ 8008ea34 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DisplayAttributes_Load; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8031af40 names display_attributes.txt. The comparisons below give the key spellings. 8008e95c supplies the path. */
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
/* text of the functions that come before this one in the file, in pool order from 0x802f3ef2 */
static const char *earlierText[2] = {
    "Not used by this level",
    "variation_%d\\",
};
struct PackedFile {
    PackedFile();
    int x0, x4;
    char *x8;
    int xc;
    char *x10;
    char *x14;
    int x18;
    /* vtable 0x803115f0; f_<address> is the function the table holds in that slot */
    virtual ~PackedFile();    /* 0x8000ba74 */
    virtual void open(void *, int);    /* 0x8000b0e8 */
    virtual void Close_8000bbc8();
    virtual void f_8000bc7c();
    virtual void f_8000c120();
    virtual void f_8000bcac();
    virtual u8 fill_8000bee4();
    virtual void f_8000c0b8();
    void Open(void *p) { open(p, 0); }
    void F5() { f_8000bc7c(); }
    char Get() { if (x14 == x8 && !fill_8000bee4()) return -1; return *x14++; }
};
struct TextFile : PackedFile { TextFile() {} virtual ~TextFile() {} /* 0x8000c280 */ virtual void open(void *, int); /* 0x8000b0c8 */ };    /* vtable 0x80311618 */
typedef struct T { int a; } T;
typedef struct DisplayAttributes {
    u8 mutiweighted, standard, shiney, metallic;
    char path[0x100];
    u8 x104, standard2;
} DisplayAttributes;
char D_8031af40[] = "display_attributes.txt";
char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
extern "C" int stricmp(const char *, const char *);
extern "C" int sscanf(const char *, const char *, ...);
extern "C" void __ct__10UNI_STRINGFPCc(T *, char *);
extern "C" void *c_str__10UNI_STRINGFv(T *);
extern "C" void __dt__10UNI_STRINGFv(T *, int);
extern "C" void DisplayAttributes_Load(void *self, DisplayAttributes *files) {
    int v;
    int n;
    int n2;
    T tmp;
    char path[0x100];
    char line[0x1000];
    char key[0x1000];
    strcpy(path, files->path);
    strcat(path, D_8031af40);
    TextFile f;
    __ct__10UNI_STRINGFPCc(&tmp, path);
    f.Open(c_str__10UNI_STRINGFv(&tmp));
    __dt__10UNI_STRINGFv(&tmp, -1);
    f.F5();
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
        if (stricmp(key, "mutiweighted") == 0) {
            sscanf(s, " %d", &v);
            files->mutiweighted = v != 0;
        }
        if (stricmp(key, "standard") == 0) {
            sscanf(s, " %d", &v);
            files->standard = 0;
            files->standard2 = 0;
            if (v == 1) files->standard = 1;
            else if (v == 2) files->standard2 = 1;
        }
        if (stricmp(key, "shiney") == 0) {
            sscanf(s, " %d", &v);
            files->shiney = v;
        }
        if (stricmp(key, "metallic") == 0) {
            sscanf(s, " %d", &v);
            files->metallic = v != 0;
        }
    }
}
