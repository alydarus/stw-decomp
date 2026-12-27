/* Environment_load_collision_planes @ 8006c124  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8006c124; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Evidence: reads the file "OLFS\\PLANES.COL" and allocates "collision models", "collision instances" and "collision grid elements"; it is in
   environment_load.cpp (D_803174d0). */
//CPP
#include "match/ctx.h"




/* Loads the collision planes of the map (OLFS\\PLANES.COL): the 40 x 40 cells, then per collision model its dependent
   waypoints, instances and grid elements. The model index advances only for records of kind 1 (bne at 8006c5a0 skips the
   addi at 8006c634). CollisionInstances_alloc and CollisionGridElements_alloc take an int count, as their own sources do.
   Names are guesses from use. */
typedef unsigned char u8;
typedef unsigned int u32;
extern "C" void *CopyBytes(void *, const void *, u32);
/* the buffer of a file */
struct Buffer {
    int x0;
    char *start;
    char *end;
    char *pos;
    int x10;
    char *cur;
    u8 x18;
    char p19[3];
    Buffer() { x0 = 0; x10 = 0; x18 = 0; }
};
/* a file read through its buffer (vtable 0x803115f0) */
struct PackedFile : Buffer {
    PackedFile() {}
    ~PackedFile();    /* 0x8000ba74 */
    virtual void v0();
    virtual u8 open(char *, int);
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void read(void *, u32);
    virtual void v6();
    virtual void v7();
    void Read(void *d, u32 n) {
        if (cur + n >= end) {
            u32 k = end - cur;
            CopyBytes(d, cur, k);
            cur += k;
            if (n != k) read((char *)d + k, n - k);
        } else {
            CopyBytes(d, cur, n);
            cur += n;
        }
    }
    u8 OpenRead(char *name) { return open(name, 0); }
    void Rewind() {
        cur = pos;
        if (cur < start || end <= cur) v7();
    }
};
struct Str { char *p; };
struct Disc { char p0[0x24]; char name[1]; };    /* name: the root folder */
struct Cell { char p[0x110]; };
struct Grid { Cell cell[0x28][0x28]; };
extern "C" {
void __dt__10PackedFileFv(PackedFile *, int);
void Close__10PackedFileFv(PackedFile *);
void __ct__10UNI_STRINGFPCc(Str *, const char *);
char *c_str__10UNI_STRINGFv(Str *);
void __dt__10UNI_STRINGFv(Str *, int);
void Environment_free_collision_planes(Grid *);
void Environment_link_hulls(Grid *);
void IndexArray_Alloc(void *, u32, char *);
void CollisionInstances_alloc(void *, int, char *);
void CollisionGridElements_alloc(void *, int, char *);
void CollisionGroup_AddWaypoint(void *, u32);
void CollisionGroups_OnLoaded_stub(void *);
void CollisionArray_alloc(void *, u32, char *);
Disc *Sections_GetCurrent(char *);
char *strcat(char *, const char *);
char *Memory_Alloc(u32, char *, char *, int, int);
void Memory_Free(char *);
int HullSet_Read(Cell *, char **);
}
extern char D_803115f0[];
extern char D_80361984[];
extern char D_802ee728[];
extern char D_803174d0[];

/* copies s to d */
static inline void StrCopy(char *d, const char *s) {
    while ((*d++ = *s++) != 0);
}

struct Array { int *d; u32 n; };
struct Array3 { int *d; u32 n; int cap; };
struct Node { Array inst; Array3 deps; Array3 grid; };
struct NodeList { Node *e; };
extern NodeList sda_m70d8;
/* little-endian words. The four-mask swap and Read32 (by reference) are those of the matched neighbours 80070064 and
   800701d4, which read the same stream (HullSet_Read takes the same &p below); ReadU32 returns the value, the kind of
   reader Read32(St *) is in the matched 800614dc and 80062b00 (those swap at the call, here the swap is inside). The two counts in front of the records go through Read32, the values of a
   record through ReadU32. GREY AREA: that split is read off the register numbers (buf r30, count r31 at 8006c398 and
   8006c474), the instructions are the same with one reader for all. */
static inline u32 Swap(u32 v) { return ((v & 0xff) << 24) | ((v & 0xff00) << 8) | ((v & 0xff0000) >> 8) | ((v & 0xff000000) >> 24); }
static inline void Read32(char **pp, u32 &v) { v = *(u32 *)*pp; *pp += 4; v = ((v & 0xff) << 24) | ((v & 0xff00) << 8) | ((v & 0xff0000) >> 8) | ((v & 0xff000000) >> 24); }
static inline u32 ReadU32(char **pp) { u32 v = *(u32 *)*pp; *pp += 4; return Swap(v); }
/* shared header string table; the linker kept only its strings, which open this file's pool at 0x802ee728 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of Environment_load_waypoint_indices, which comes before this one in the file (pool 0x802ee89a..) */
static const char *earlierText[4] = { "", "OLFS\\WAYPT_INDICES.IND", "environment_load.cpp", "pathfinder sort pad" };
extern "C" void Environment_load_collision_planes(Grid *o) {
    u32 ver;
    int n;
    u32 sz;
    char *p;
    Str tmp;
    char path[0x100];
    char *buf;
    Cell *row;
    int max;
    u32 i, j;
    u32 cnt, k, m;
    Environment_free_collision_planes(o);
    if (Sections_GetCurrent(D_80361984)) StrCopy(path, Sections_GetCurrent(D_80361984)->name);
    else StrCopy(path, "");
    strcat(path, "OLFS\\PLANES.COL");
    PackedFile file;
    __ct__10UNI_STRINGFPCc(&tmp, path);
    file.OpenRead(c_str__10UNI_STRINGFv(&tmp));
    __dt__10UNI_STRINGFv(&tmp, -1);
    file.Read(&ver, 4);
    ver = Swap(ver);
    if (ver != 2) {
        if (ver > 100) ver = 0;
        return;
    }
    file.Read(&n, 4);
    sz = n = Swap(n);
    if (sz == 0) {
        Close__10PackedFileFv(&file);
        return;
    }
    buf = Memory_Alloc(sz, D_803174d0, "GC_HW2_Release_Prefix.h", 0x38, 4);
    p = buf;
    file.Read(buf, sz);
    max = -1;
    for (i = 0; i < 0x28; i++) {
        row = o->cell[i];
        for (j = 0; j < 0x28; j++) {
            int v = HullSet_Read(&row[j], &p);
            if (v > max) max = v;
        }
    }
    Read32(&p, cnt);
    u32 models; Read32(&p, models);
    CollisionArray_alloc(&sda_m70d8, models, "collision models");
    m = 0;
    for (k = 0; k < cnt; k++) {
        Node *e;
        u32 a = ReadU32(&p);
        u32 b = ReadU32(&p);
        int c = ReadU32(&p);
        if (c != 0) {
            e = &sda_m70d8.e[m];
            IndexArray_Alloc(&e->deps, c, "dependent waypoints");
            for (i = 0; i < e->deps.n; i++) e->deps.d[i] = -1;
            for (j = 0; j < c; j++) CollisionGroup_AddWaypoint(&sda_m70d8.e[m], ReadU32(&p));
        }
        if (a == 1) {
            e = &sda_m70d8.e[m];
            CollisionInstances_alloc(&e->inst, b, "collision instances");
            for (i = 0; i < e->inst.n; i++) e->inst.d[i] = 0;
            CollisionGridElements_alloc(&e->grid, b, "collision grid elements");
            for (i = 0; i < e->grid.n; i++) e->grid.d[i] = 0;
            m++;
        }
    }
    Environment_link_hulls(o);
    CollisionGroups_OnLoaded_stub(&sda_m70d8);
    Memory_Free(buf);
    Close__10PackedFileFv(&file);
}
