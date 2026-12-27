/* 800e3704 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LadonEffects_Init */
#include "match/ctx.h"
#include "match/ctx.h"
struct Emitter;

extern "C" {
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { u8 x0; char p1[3]; void *name; u16 columns; u16 rows; float cell_u; float cell_v; u16 texture; u16 cell_width; u16 cell_height; char p1a[2]; } Rec;    /* as in 80243b78 */
typedef struct { Rec *recs; u32 n; } Cfg;
typedef struct { char p0[4]; u8 count; u8 x5; char p6[2]; void *effects; void *slots; char sprites[0x1c]; Rec sprite; } O;
/* texts of the shared header; they open the strings of this unit at 0x802f97c0 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
char *sda13_m7e58 = "app_env";
extern char D_8031cc00[0x40];

extern char D_dtor[0x40];
extern int stricmp(void *, char *);
extern void LadonEffects_InitSprites(char *, int, Rec *);
extern void __destroy_new_array(void *, void *);
extern void *Memory_Alloc(u32, char *, char *, int, int);
struct Emitter { char data[0x5fb0]; Emitter(); ~Emitter(); };
extern "C++" inline void *operator new[](unsigned long size, char * heap, const char *file, int line, int align) { return Memory_Alloc(size, heap, (char *)file, line, align); }
extern void *__construct_new_array(void *, char *, void *, int, u32);
extern void Memory_Free(void *);
extern void Init__12LadonEmitterFiPvPv(void *, int, char *, void *);
extern void __ct__7EmitterFv(void);
extern void __dt__7EmitterFv(void);
void LadonEffects_Init(O *o, int key, const Cfg *cfg) {
    u32 cnt;
    Rec *recs;
    u32 n2;
    u32 n;
    char **pn;
    u32 i;
    u8 k;
    recs = cfg->recs;
    cnt = cfg->n;
    i = 0;
    pn = &sda13_m7e58;
    for (; i < cnt; i++) {
        if (stricmp(recs[i].name, *pn) == 0) {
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
    LadonEffects_InitSprites(o->sprites, key, &o->sprite);
    o->x5 = 0;
    o->count = 1;
    n = o->count;
    if (o->effects) {
        __destroy_new_array(o->effects, __dt__7EmitterFv);
        o->effects = 0;
    }
    if (n) {
        o->effects = (char *)new (D_8031cc00, "GC_HW2_Release_Prefix.h", 0x38, 4) Emitter[n];
    }
    n2 = o->count;
    if (o->slots) {
        Memory_Free(o->slots);
        o->slots = 0;
    }
    if (n2) {
        o->slots = Memory_Alloc(n2 * 4, D_8031cc00, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    for (k = 0; k < o->count; k++) {
        int sz;
        int j;
        j = k; /* the DOL widens k once and indexes with it (clrlwi r28, r26, 0x18 at 0x800e389c) */
        sz = j * 0x5fb0;
        Init__12LadonEmitterFiPvPv((char *)o->effects + sz, j, o->sprites, &o->sprite);
        ((void **)o->slots)[j] = (char *)o->effects + sz;
    }
}
}
