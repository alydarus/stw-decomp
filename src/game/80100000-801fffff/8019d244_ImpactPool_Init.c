/* 8019d244 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ImpactPool_Init */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

/* a sprite sheet: SpriteSheet_GetFrameRect 8019a8f8 divides by columns, SpriteStore_AllocSprite 8019a390 looks for the key */
typedef struct { u8 x0; char p1[3]; void *name; u16 columns; u16 rows; float cell_u; float cell_v; u16 key; u16 cell_width; u16 cell_height; char p1a[2]; } Rec;
typedef struct { Rec *recs; u32 n; } Cfg;
typedef struct { char *name; int x4; } K;
typedef struct { int a; int b; } L;
typedef struct { int p; char *q; } M;
typedef struct { char p0[4]; u8 capacity; u8 used; char p6[2]; char *pool; void **item; char sprites[0x1c]; Rec sheet; u32 page_count; } O;
extern const K sda2_m5340;
char D_8032e920[] = "environment_effects.cpp";
extern void ImpactEffect_ctor(void);
extern void __dt__12ImpactEffectFv(void);
extern int stricmp(void *, char *);
extern void __destroy_new_array(void *, void *);
extern void *Memory_Alloc(u32, char *, const char *, int, int);
extern void *__construct_new_array(void *, void *, void *, int, u32);
extern void Memory_Free(void *);
extern void Add__8NeedListFRC1E(M *, L *);
extern void Fill__11SpriteStoreFRC8NeedList(void *, M *);
extern void ImpactEffect_Init(void *, int, void *, u8 *);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x803007e4
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x80300956 */
static const char *earlierText[1] = {
    "app_env",
};
const K sda2_m5340 = { "app_env", 16 };
static inline void del(char *p) { if (p) Memory_Free(p - 0x10); }
void ImpactPool_Init(O *o, u16 key, const Cfg *cfg) {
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
    kp = &sda2_m5340;
    for (; i < cnt; i++) {
        if (stricmp(recs[i].name, kp->name) == 0) {
            Rec *r = &cfg->recs[i];
            o->sheet.x0 = r->x0;
            o->sheet.name = r->name;
            o->sheet.columns = r->columns;
            o->sheet.rows = r->rows;
            o->sheet.cell_u = r->cell_u;
            o->sheet.cell_v = r->cell_v;
            o->sheet.key = r->key;
            o->sheet.cell_width = r->cell_width;
            o->sheet.cell_height = r->cell_height;
            break;
        }
    }
    m.q = 0;
    m.p = 0;
    l.a = o->sheet.key;
    l.b = key * sda2_m5340.x4;
    Add__8NeedListFRC1E(&m, &l);
    Fill__11SpriteStoreFRC8NeedList(o->sprites, &m);
    o->used = 0;
    o->capacity = key;
    o->page_count = (u32)(o->capacity * 16 + 15) >> 4;
    n = o->capacity;
    if (o->pool) {
        __destroy_new_array(o->pool, __dt__12ImpactEffectFv);
        o->pool = 0;
    }
    if (n) {
        o->pool = __construct_new_array(Memory_Alloc(n * 0x3dc + 0x10, D_8032e920, "GC_HW2_Release_Prefix.h", 0x38, 4), ImpactEffect_ctor, __dt__12ImpactEffectFv, 0x3dc, n);
    }
    n2 = o->capacity;
    if (o->item) {
        Memory_Free(o->item);
        o->item = 0;
    }
    if (n2) {
        o->item = Memory_Alloc(n2 * 4, D_8032e920, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    for (k = 0; k < o->capacity; k++) {
        int sz;
        int j;
        j = k; /* the DOL widens k once and indexes with it (clrlwi r27, r25, 0x18 at 0x8019d41c) */
        sz = j * 0x3dc;
        ImpactEffect_Init(o->pool + sz, j, o->sprites, &o->sheet);
        o->item[j] = o->pool + sz;
    }
    if (m.q) {
        del(m.q);
        m.q = 0;
    }
}
