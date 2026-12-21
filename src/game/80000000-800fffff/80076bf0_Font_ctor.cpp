/* Font_ctor @ 80076bf0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80076bf0; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"
/* Sets up a font: its cell size and grid, its tables, and reads the 0x200-byte width table from the file.
   The empty slot is built in memory through a pointer, as the DOL does: its first word is never set and is
   read from the stack (lwz 0xc(r1) at 0x80076e74; store of -1 to 0x10(r1) at 0x80076e88).
   The entry reference from the original match keeps the field displacement at 80076e5c, as in 80076fb0.
   Font: built by 80076970 for "APP_ps2font". language: 80076970 passes the language of the text manager; case 5 is
   "Japanese" in the names at 0x8031bc8c, the case that clears the space delimiter (space is what 800784e8 skips). Field names as in the other functions of the unit: flags 8007774c (the 0x8000 sprite
   flag), textCount, handles, texts, sprite and page 80077174; nextText is where 80077eb8 starts to look for a free text;
   spriteLists / spriteListCount are the array that 80078854 allocates ("... spritelists" at its other callers). */

typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
extern "C" void *CopyBytes(void *, const void *, u32);
struct F {
    F();
    ~F();
    int x0, x4;
    char *end;
    int xc;
    char *x10;
    char *cur;
    int x18;
    virtual void v0();
    virtual u8 open(char *, int);
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void read(void *, u32);
    virtual u8 fill();
    void OpenRead(char *name) { open(name, 0); }
    void Read(void *d, u32 n) {
        if (cur + n >= end) {
            u32 k = end - cur;
            CopyBytes(d, cur, k);
            cur += k;
            if (k != n) read((char *)d + k, n - k);
        } else {
            CopyBytes(d, cur, n);
            cur += n;
        }
    }
};
typedef struct T { int a; } T;
typedef struct Handle { int id; int slot; } Handle;
typedef struct Text { char p0[8]; int runCount; char pc[0x194 - 0xc]; } Text;
struct TextTable { Text s[0x48]; Text &at(int i) { return s[i]; } };
typedef struct Font {
    f32 scaleX, scaleY;
    int id;
    u32 cellWidth, cellHeight, size, columns, rows;
    int language;
    char space[4];
    char p28[8];
    short flags;
    char widths[0x200];
    char p232[2];
    int textureId;
    int nextText;
    int textCount;
    Handle handles[0x48];
    TextTable texts;
    char *spriteLists;
    int spriteListCount;
    int sprite;
    int page;
} Font;
extern char D_802efb18[];    /* space delimiter at +0x1b0 (0x802efcc8) */
extern char D_8038b774[];
extern "C" char D_80078a04[];
extern "C" void fn_800789c8();
extern "C" char D_80078964[];
extern "C" void fn_800788cc();
extern "C" char *strcpy(char *, const char *);
extern "C" void fn_80007d68(T *, char *);
extern "C" char *fn_80008ab0(T *);
extern "C" void fn_80007fb4(T *, int);
extern "C" void fn_8000bbc8(F *);
extern "C" void fn_802c3060(void *, char *, void (*)(), int, int);
extern "C" void fn_80078854(void *, u32, const char *);
extern "C" void fn_800a93c0(char *, char *, int);
/* as Font_CreateSpriteLists (80076b94) */
static inline void CreateSpriteLists(Font *p) { u32 i; for (i = 0; i < 0x39; i++) fn_800a93c0(D_8038b774, p->spriteLists + i * 8, p->textureId); }
extern "C" Font *Font_ctor(Font *o, char *name, int a, int language, u32 w, u32 h, u32 n) {
    u32 i;
    o->id = a;
    o->cellWidth = w;
    o->cellHeight = h;
    o->size = n;
    o->scaleX = 256.0f * ((f32)o->cellWidth / (f32)o->size);
    o->scaleY = 256.0f * ((f32)o->cellHeight / (f32)o->size);
    o->columns = o->size / o->cellWidth;
    o->rows = o->size / o->cellHeight;
    o->language = language;
    switch (language) {
    case 5: o->space[0] = 0; break;
    default: strcpy(o->space, D_802efb18 + 0x1b0); break;
    }
    fn_802c3060(o->handles, D_80078a04, fn_800789c8, 8, 0x48);
    fn_802c3060(o->texts.s, D_80078964, fn_800788cc, 0x194, 0x48);
    o->spriteLists = 0;
    o->spriteListCount = 0;
    o->textureId = a;
    char buf[0x100];
    F f;
    Handle empty;
    Handle *pt = &empty;    /* an empty handle */
    T tmp;
    strcpy(buf, name);
    fn_80007d68(&tmp, name);
    f.OpenRead(fn_80008ab0(&tmp));
    fn_80007fb4(&tmp, -1);
    f.Read(o->widths, 0x200);
    fn_8000bbc8(&f);
    fn_80078854(&o->spriteLists, 0x39, 0);
    CreateSpriteLists(o);
    o->flags = 0;
    for (i = 0; i < 0x48; i++) {
        Text &entry = o->texts.at(i);
        entry.runCount = 0;
    }
    o->nextText = 0;
    o->textCount = 0;
    o->page = 0;
    o->sprite = 0;
    pt->slot = -1;
    for (i = 0; i < 0x48; i++) o->handles[i] = *pt;
    if (o->widths[0] == -0x33 || o->widths[0] == 0) o->widths[0] = 0x10;
    return o;
}
