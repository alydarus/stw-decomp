/* 801a3474 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PriestessBallPool_Init */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

/* a sprite sheet: SpriteSheet_GetFrameRect 8019a8f8 divides by columns, SpriteStore_AllocSprite 8019a390 looks for the key */
typedef struct { u8 x0; char p1[3]; void *name; u16 columns; u16 rows; float cell_u; float cell_v; u16 key; u16 cell_width; u16 cell_height; char p1a[2]; } Rec;
typedef struct { Rec *recs; u32 n; } Cfg;
typedef struct {
    char p0[4]; int capacity; int used; char *pool; void **item; char sprites[0x1c];
    Rec sheet;
} O;
/* texts of the shared header; they open the strings of this unit at 0x80300d30 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
char *sda13_m7d80 = "app_priestess";
extern char D_8032ea10[0x40];

extern int stricmp(void *, char *);
extern void PriestessPagePool_Init(char *, int, u8 *);
extern void __destroy_new_array(void *, void *);
extern void *Memory_Alloc(u32, char *, char *, int, int);
extern void *__construct_new_array(void *, char *, void *, int, u32);
extern void Memory_Free(void *);
extern void PriestessBall_Init(void *, int, char *, u8 *);
extern void PriestessBall_ctor(void);
extern void PriestessBall_dtor(void);
void PriestessBallPool_Init(O *o, int key, const Cfg *cfg) {
    u32 cnt;
    Rec *recs;
    u32 n2;
    u32 n;
    char **pn;
    u32 i;
    int k;
    recs = cfg->recs;
    cnt = cfg->n;
    i = 0;
    pn = &sda13_m7d80;
    for (; i < cnt; i++) {
        if (stricmp(recs[i].name, *pn) == 0) {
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
    PriestessPagePool_Init(o->sprites, key, &o->sheet);
    o->used = 0;
    o->capacity = (u16)key;
    n = o->capacity;
    if (o->pool) {
        __destroy_new_array(o->pool, PriestessBall_dtor);
        o->pool = 0;
    }
    if (n) {
        void *m = Memory_Alloc(n * 0x1a98 + 0x10, D_8032ea10, "GC_HW2_Release_Prefix.h", 0x38, 4);
        o->pool = __construct_new_array(m, (char *)PriestessBall_ctor, PriestessBall_dtor, 0x1a98, n);
    }
    n2 = o->capacity;
    if (o->item) {
        Memory_Free(o->item);
        o->item = 0;
    }
    if (n2) {
        o->item = Memory_Alloc(n2 * 4, D_8032ea10, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    for (k = 0; k < o->capacity; k++) {
        PriestessBall_Init(o->pool + k * 0x1a98, k, o->sprites, &o->sheet);
        o->item[k] = o->pool + k * 0x1a98;
    }
}
