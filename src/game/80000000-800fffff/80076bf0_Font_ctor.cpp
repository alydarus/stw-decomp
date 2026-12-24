/* Font_ctor @ 80076bf0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Font_ctor */
/* Field names: next_record, page, text_count (80077eb8). */
/* Name (gama20000, PR 189): called at 80076b50 on the 0x7630 bytes that 80076970 (text_manager.cpp) allocates for a font. */
//CPP
#include "match/ctx.h"


#include "match/ctx.h"
/* Sets up a font: its cell size and grid, its tables, and reads the 0x200-byte width table from the file.
   The empty slot is built in memory through a pointer, as the DOL does: its first word is never set and is
   read from the stack (lwz 0xc(r1) at 0x80076e74; store of -1 to 0x10(r1) at 0x80076e88). */

typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
extern "C" void *CopyBytes(void *, const void *, u32);
struct PackedFile {
    PackedFile();
    ~PackedFile();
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
typedef struct S { int a; int b; } S;
typedef struct R { char p0[8]; int x8; char pc[0x194 - 0xc]; } R;
struct RTable { R s[0x48]; R &at(int i) { return s[i]; } };
typedef struct O {
    f32 scaleX, scaleY;
    int id;
    u32 cellWidth, cellHeight, size, columns, rows;
    int type;
    char ext[0xc];
    short flags;
    char widths[0x200];
    char p232[2];
    int textureId;
    int next_record;
    int text_count;
    S slots[0x48];
    RTable records;
    char *pages;
    int x7624;
    int sprite;
    int page;
} O;
extern char D_802efb18[];
extern char D_8038b774[];
extern "C" char FontSlot_ctor[];
extern "C" char FontSlot_dtor[];
extern "C" char __ct__5TableFv[];
extern "C" char FontTable_dtor[];
extern "C" char *strcpy(char *, const char *);
extern "C" void __ct__10UNI_STRINGFPCc(T *, char *);
extern "C" char *c_str__10UNI_STRINGFv(T *);
extern "C" void __dt__10UNI_STRINGFv(T *, int);
extern "C" void Close__10PackedFileFv(PackedFile *);
extern "C" void __construct_array(void *, char *, char *, int, int);
extern "C" void PageArray_Alloc(void *, int, void *);
extern "C" void SpriteManager_NewKeySetOfKind(char *, char *, int);
/* loads the pages of the font */
static inline void LoadPages(O *p) { u32 i; for (i = 0; i < 0x39; i++) SpriteManager_NewKeySetOfKind(D_8038b774, p->pages + i * 8, p->textureId); }
extern "C" O *Font_ctor(O *o, char *name, int a, int type, u32 w, u32 h, u32 n) {
    u32 i;
    o->id = a;
    o->cellWidth = w;
    o->cellHeight = h;
    o->size = n;
    o->scaleX = 256.0f * ((f32)o->cellWidth / (f32)o->size);
    o->scaleY = 256.0f * ((f32)o->cellHeight / (f32)o->size);
    o->columns = o->size / o->cellWidth;
    o->rows = o->size / o->cellHeight;
    o->type = type;
    switch (type) {
    case 5: o->ext[0] = 0; break;
    default: strcpy(o->ext, &D_802efb18[0x1b0]); break;    /* " " */
    }
    __construct_array(o->slots, FontSlot_ctor, FontSlot_dtor, 8, 0x48);
    __construct_array(o->records.s, __ct__5TableFv, FontTable_dtor, 0x194, 0x48);
    o->pages = 0;
    o->x7624 = 0;
    o->textureId = a;
    char buf[0x100];
    PackedFile f;
    S empty;
    S *pt = &empty;    /* an empty slot */
    T tmp;
    strcpy(buf, name);
    __ct__10UNI_STRINGFPCc(&tmp, name);
    f.OpenRead(c_str__10UNI_STRINGFv(&tmp));
    __dt__10UNI_STRINGFv(&tmp, -1);
    f.Read(o->widths, 0x200);
    Close__10PackedFileFv(&f);
    PageArray_Alloc(&o->pages, 0x39, 0);
    LoadPages(o);
    o->flags = 0;
    for (i = 0; i < 0x48; i++) {
        R &e = o->records.at(i);
        e.x8 = 0;
    }
    o->next_record = 0;
    o->text_count = 0;
    o->page = 0;
    o->sprite = 0;
    pt->b = -1;
    for (i = 0; i < 0x48; i++) o->slots[i] = *pt;
    if (o->widths[0] == -0x33 || o->widths[0] == 0) o->widths[0] = 0x10;
    return o;
}
