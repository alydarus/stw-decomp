/* 80243b78 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DirtPlumePool_Init; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
/* Sets up the pool of the "dirt plume" effect (type 0x18 in 80193aec). capacity, count, items and active: this function
   and the walks 80244250 and 802442e4. startups: the fifteen dirt_plume_*_startup*.dat files, startup points at them.
   falloff: the record of 80199c64, here 1, 2500 squared and 2000 squared. directions: see 80244830.
   Ent is the 0x1c-byte sprite record of particle_system_parser.cpp (8009f058). 8019a9bc fills it from the material:
   cell_width and cell_height are the cell in pixels, columns and rows how many of them the texture holds, cell_u and
   cell_v the cell over the texture size times 256. texture: set by 8009be6c. */
#include "match/ctx.h"

/* Loads the 15 particle effect files (name list at sda_m7c0c..) and byte-swaps their records. PackedFile is the reader class of the
   exact siblings 8006bd90, 80075524 and 8007f714; Ok() is a plain member over the virtual IsOpen(), as in 8007f714
   (the DOL calls it through the vtable on the local file at 0x80243f6c..).
   Array is the array class of 80194014 (exact); its operator[] works out each record's address again for every field, as the
   DOL does (0x80244028 to 0x80244084). */

extern "C" void *CopyBytes(void *, const void *, u32);
/* buffered file reader (vtable 0x803115f0, destructor 0x8000ba74); same class as in 8006bd90 and 80075524 */
struct FileBase {
    int x0;
    char *x4;
    char *end;
    char *xc;
    int x10;
    char *cur;
    u8 x18;
    FileBase() { x0 = 0; x10 = 0; x18 = 0; }
};
struct PackedFile : FileBase {
    PackedFile() {}
    ~PackedFile();
    virtual void v0();
    virtual u8 Open(char *name, int mode);
    virtual void v2();
    virtual u8 IsOpen();
    virtual void v4();
    virtual void ReadRaw(void *d, u32 n);
    virtual void v6();
    virtual void v7();
    void Read(void *d, u32 n) {
        if (cur + n >= end) {
            u32 k = end - cur;
            CopyBytes(d, cur, k);
            cur += k;
            if (n != k) ReadRaw((char *)d + k, n - k);
        } else {
            CopyBytes(d, cur, n);
            cur += n;
        }
    }
    u8 OpenRead(char *name) { return Open(name, 0); }
    u8 Ok() { return IsOpen(); }
};
typedef struct Str { char *p; } Str;
struct R { u16 a; u16 b; u32 c; u32 d; u32 e; u32 f; };
template <class T, int N> struct Array { T item[N]; T &operator[](int i) { T *first = item; return first[i]; } };
struct Blk { int n; Array<R, 8> r; };
struct Ent { u8 x0; char p1[3]; char *name; u16 columns; u16 rows; f32 cell_u; f32 cell_v; u16 texture; u16 cell_width; u16 cell_height; char p1a[2]; };
struct Falloff { f32 strength, farSq, nearSq; Falloff &Set(f32 a, f32 b, f32 c) { nearSq = c; farSq = b; strength = a; return *this; } };
struct L { Ent *ents; u32 cnt; };
struct E { char p[0x1a4]; Falloff falloff; char vectors[0x240 - 0x1b0]; char directions[0x2c0 - 0x240]; };
struct O { char p0[4]; u8 x4; char p5[3]; int capacity; int count; E *items; E **active; char blocks[0x34 - 0x18]; Blk startups[15]; Blk *startup[15]; Ent sprite; };
extern "C" {
void Close__10PackedFileFv(PackedFile *);
void __ct__10UNI_STRINGFPCc(Str *, const char *);
char *c_str__10UNI_STRINGFv(Str *);
void __dt__10UNI_STRINGFv(Str *, int);
char *Memory_Alloc(u32, char *, char *, int, int);
struct DirtPlumeEffect { char data[0x2c0]; DirtPlumeEffect(); ~DirtPlumeEffect(); };
extern "C++" inline void *operator new[](unsigned long size, char * heap, const char *file, int line, int align) { return Memory_Alloc(size, heap, (char *)file, line, align); }
void Memory_Free(void *);
void __destroy_new_array(void *, void *);
void *__construct_new_array(void *, void *, void *, int, u32);
void __ct__15DirtPlumeEffectFv(void);
void __dt__15DirtPlumeEffectFv(void);
char *strcpy(char *, const char *);
char *strcat(char *, const char *);
int stricmp(char *, char *);
void Init__16DirtPlumeSpritesFUs(void *, int);
void DirtPlumeEffect_Init(E *, void *, Ent *, void *, void *);
}
extern char D_8033d618[];
extern char D_8030b4f8[];
extern char *sda_m7bd0;
char *sda_m7c10 = "DATA\\PARTICLES\\";
extern char *sda_m7c08, *sda_m7c04, *sda_m7c00, *sda_m7bfc, *sda_m7bf8, *sda_m7bf4, *sda_m7bf0, *sda_m7bec, *sda_m7be8, *sda_m7be4, *sda_m7be0, *sda_m7bdc, *sda_m7bd8, *sda_m7bd4;
char *sda_m7c0c = "dirt_plume_smallest_startup1.dat";
static inline u32 bsw(u32 n) { return (n << 24) | ((n << 8) & 0xff0000) | ((n >> 8) & 0xff00) | (n >> 24); }
static inline u16 sw(u16 x) { return ((x >> 8) & 0xff) | ((x & 0xff) << 8); }
static inline void S32(u32 *p) { *p = bsw(*p); }
static inline void S16(u16 *p) { *p = sw(*p); }
/* Unused in the game: the pool is set up and stepped, but no function starts an effect in it. */
extern "C" void DirtPlumePool_Init(O *o, int cnt, L *l) {
    u32 n;
    Ent *e;
    char **pp;
    u32 i;
    e = l->ents;
    n = l->cnt;
    for (i = 0, pp = &sda_m7bd0; i < n; i++) {
        if (stricmp(e[i].name, *pp) == 0) {
            Ent *s = &l->ents[i];
            o->sprite.x0 = s->x0;
            o->sprite.name = s->name;
            o->sprite.columns = s->columns;
            o->sprite.rows = s->rows;
            o->sprite.cell_u = s->cell_u;
            o->sprite.cell_v = s->cell_v;
            o->sprite.texture = s->texture;
            o->sprite.cell_width = s->cell_width;
            o->sprite.cell_height = s->cell_height;
            break;
        }
    }
    Init__16DirtPlumeSpritesFUs(o->blocks, cnt);
    o->count = 0;
    o->x4 = 0;
    o->capacity = (u16)cnt;
    {
        u32 c = o->capacity;
        if (o->items) { __destroy_new_array(o->items, __dt__15DirtPlumeEffectFv); o->items = 0; }
        if (c) o->items = (E *)new (D_8033d618, D_8030b4f8 + 0x35f, 0x38, 4) DirtPlumeEffect[c];
    }
    {
        u32 c = o->capacity;
        if (o->active) { Memory_Free(o->active); o->active = 0; }
        if (c) o->active = (E **)Memory_Alloc(c << 2, D_8033d618, D_8030b4f8 + 0x35f, 0x38, 4);
    }
    {
        char *names[15] = { sda_m7c0c, sda_m7c08, sda_m7c04, sda_m7c00, sda_m7bfc, sda_m7bf8, sda_m7bf4, sda_m7bf0, sda_m7bec, sda_m7be8,
            sda_m7be4, sda_m7be0, sda_m7bdc, sda_m7bd8, sda_m7bd4 };
        Blk *ptrs[15] = { &o->startups[0], &o->startups[1], &o->startups[2], &o->startups[3], &o->startups[4], &o->startups[5], &o->startups[6], &o->startups[7],
            &o->startups[8], &o->startups[9], &o->startups[10], &o->startups[11], &o->startups[12], &o->startups[13], &o->startups[14] };
        int k;
        for (k = 0; k < o->capacity; k++) {
            E *t = &o->items[k];
            Falloff v;
            t->falloff = v.Set(1.0f, 6250000.0f, 4000000.0f);
            DirtPlumeEffect_Init(t, o->blocks, &o->sprite, t->vectors, t->directions);
            o->active[k] = &o->items[k];
        }
        for (k = 0; k < 15; k++) {
            Str tmp;
            char path[0x100];
            strcpy(path, sda_m7c10);
            strcat(path, names[k]);
            PackedFile file;
            __ct__10UNI_STRINGFPCc(&tmp, path);
            file.OpenRead(c_str__10UNI_STRINGFv(&tmp));
            __dt__10UNI_STRINGFv(&tmp, -1);
            if (file.Ok()) {
                Blk *b;
                int j;
                file.Read(ptrs[k], 0xa4);
                S32((u32 *)&ptrs[k]->n);
                b = ptrs[k];
                for (j = 0; j < b->n; j++) {
                    S16(&ptrs[k]->r[j].b);
                    S32(&ptrs[k]->r[j].c);
                    S32(&ptrs[k]->r[j].d);
                    S32(&ptrs[k]->r[j].e);
                    S32(&ptrs[k]->r[j].f);
                }
                Close__10PackedFileFv(&file);
            }
        }
    }
    o->startup[0] = &o->startups[0];
    o->startup[1] = &o->startups[1];
    o->startup[2] = &o->startups[2];
    o->startup[3] = &o->startups[3];
    o->startup[4] = &o->startups[4];
    o->startup[5] = &o->startups[5];
    o->startup[6] = &o->startups[6];
    o->startup[7] = &o->startups[7];
    o->startup[8] = &o->startups[8];
    o->startup[9] = &o->startups[9];
    o->startup[10] = &o->startups[10];
    o->startup[11] = &o->startups[11];
    o->startup[12] = &o->startups[12];
    o->startup[13] = &o->startups[13];
    o->startup[14] = &o->startups[14];
}

char *sda_m7c08 = "dirt_plume_smallest_startup2.dat";

char *sda_m7c04 = "dirt_plume_smallest_startup3.dat";

char *sda_m7c00 = "dirt_plume_small_startup1.dat";

char *sda_m7bfc = "dirt_plume_small_startup2.dat";

char *sda_m7bf8 = "dirt_plume_small_startup3.dat";

char *sda_m7bf4 = "dirt_plume_medium_startup1.dat";

char *sda_m7bf0 = "dirt_plume_medium_startup2.dat";

char *sda_m7bec = "dirt_plume_medium_startup3.dat";

char *sda_m7be8 = "dirt_plume_large_startup1.dat";

char *sda_m7be4 = "dirt_plume_large_startup2.dat";

char *sda_m7be0 = "dirt_plume_large_startup3.dat";

char *sda_m7bdc = "dirt_plume_biggest_startup1.dat";

char *sda_m7bd8 = "dirt_plume_biggest_startup2.dat";

char *sda_m7bd4 = "dirt_plume_biggest_startup3.dat";

char *sda_m7bd0 = "app_dirt";
