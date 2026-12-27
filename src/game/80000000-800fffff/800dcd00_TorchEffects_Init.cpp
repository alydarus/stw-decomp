/* 800dcd00 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TorchEffects_Init */
#include "match/ctx.h"
#include "match/ctx.h"
struct Path;

extern "C" {
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { u8 x0; char p1[3]; void *name; u16 columns; u16 rows; float cell_u; float cell_v; u16 texture; u16 cell_width; u16 cell_height; char p1a[2]; } Rec;    /* as in 80243b78 */
typedef struct { Rec *recs; u32 n; } Cfg;
typedef struct { char *name; int x4; } K;
typedef struct { int a; int b; } L;
typedef struct { int p; char *q; } M;
typedef struct { char p0[4]; u8 count; u8 x5; char p6[2]; char *effects; void **slots; char sprites[0x1c]; Rec sprite; u32 page_count; } O;
extern const K sda2_m6688;
char D_8031cba0[] = "torch_effects.cpp";
extern void __ct__4PathFv(void);
extern void __dt__4PathFv(void);
extern int stricmp(void *, char *);
extern void __destroy_new_array(void *, void *);
extern void *Memory_Alloc(u32, char *, const char *, int, int);
struct Path { char data[0x4c]; Path(); ~Path(); };
extern "C++" inline void *operator new[](unsigned long size, char * heap, const char *file, int line, int align) { return Memory_Alloc(size, heap, (char *)file, line, align); }
extern void *__construct_new_array(void *, void *, void *, int, u32);
extern void Memory_Free(void *);
extern void Add__8NeedListFRC1E(M *, L *);
extern void Fill__11SpriteStoreFRC8NeedList(void *, M *);
extern void TorchEffect_Init(void *, int, void *, int);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f92c0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802f9432 */
static const char *earlierText[1] = {
    "app_torch",
};
extern const K sda2_m6688 = { "app_torch", 1 };
static inline void del(char *p) { if (p) Memory_Free(p - 0x10); }
void TorchEffects_Init(O *o, u16 key, const Cfg *cfg) {
    u32 cnt;
    Rec *recs;
    u32 n2;
    u32 n;
    const K *kp;
    u32 i;
    u8 k;
    M m;
    L l;
    recs = cfg->recs;
    cnt = cfg->n;
    i = 0;
    kp = &sda2_m6688;
    for (; i < cnt; i++) {
        if (stricmp(recs[i].name, kp->name) == 0) {
            Rec *r = &cfg->recs[i];
            o->sprite.x0 = r->x0;
            o->sprite.name = r->name;
            o->sprite.columns = r->columns;
            o->sprite.rows = r->rows;
            o->sprite.cell_u = r->cell_u;
            o->sprite.cell_v = r->cell_v;
            o->sprite.texture = r->texture;
            o->sprite.cell_width = r->cell_width;
            o->sprite.cell_height = r->cell_height;
            break;
        }
    }
    m.q = 0;
    m.p = 0;
    l.a = o->sprite.texture;
    l.b = key * sda2_m6688.x4;
    Add__8NeedListFRC1E(&m, &l);
    Fill__11SpriteStoreFRC8NeedList(o->sprites, &m);
    o->x5 = 0;
    o->count = key;
    o->page_count = (u32)(o->count + 15) >> 4;
    n = o->count;
    if (o->effects) {
        __destroy_new_array(o->effects, __dt__4PathFv);
        o->effects = 0;
    }
    if (n) {
        o->effects = (char *)new (D_8031cba0, "GC_HW2_Release_Prefix.h", 0x38, 4) Path[n];
    }
    n2 = o->count;
    if (o->slots) {
        Memory_Free(o->slots);
        o->slots = 0;
    }
    if (n2) {
        o->slots = (void **)Memory_Alloc(n2 * 4, D_8031cba0, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    for (k = 0; k < o->count; k++) {
        int sz;
        int j;
        j = k; /* the DOL widens k once and indexes with it (clrlwi r27, r25, 0x18 at 0x800dced4) */
        sz = j * 0x4c;
        TorchEffect_Init(o->effects + sz, j, o->sprites, o->sprite.texture);
        o->slots[j] = o->effects + sz;
    }
    if (m.q) {
        del(m.q);
        m.q = 0;
    }
}
}
