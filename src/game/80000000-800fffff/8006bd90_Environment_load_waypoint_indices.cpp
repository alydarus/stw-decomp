/* Environment_load_waypoint_indices @ 8006bd90  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8006bd90; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Evidence: reads the file "OLFS\\WAYPT_INDICES.IND"; the level loader 800731bc calls it right before the mark
   "After initialising waypoint indices". The file name D_803174d0 is "environment_load.cpp". */
//CPP
#include "match/ctx.h"


#include "match/ctx.h"
/* Loads the map grid file: reads its size (little-endian), then the 40 x 40 cells, and notes the largest cell value. */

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
void Environment_free_waypoint_indices(Grid *);
Disc *Sections_GetCurrent(char *);
char *strcat(char *, const char *);
char *Memory_Alloc(u32, char *, char *, int, int);
void Memory_Free(char *);
int GridElement_read_waypoint_indices(Cell *, char **);
void PathfinderSortPad_alloc(void *, int, char *);
}
extern char D_803115f0[];
extern char D_80361984[];
extern char D_802ee728[];    /* +0x173 WAYPT_INDICES.IND, +0x18a environment_load.cpp, +0x19f pathfinder sort pad */
char D_803174d0[] = "environment_load.cpp";
extern int sda_m7354;
/* copies s to d */
static inline void StrCopy(char *d, const char *s) {
    while ((*d++ = *s++) != 0);
}
extern "C" void Environment_load_waypoint_indices(Grid *o) {
    u32 n;    /* size of the data */
    char *p;
    Str tmp;
    char path[0x100];
    char *buf;
    int max;
    u32 i, j;
    Environment_free_waypoint_indices(o);
    if (Sections_GetCurrent(D_80361984)) StrCopy(path, Sections_GetCurrent(D_80361984)->name);
    else StrCopy(path, &D_802ee728[0x172]);    /* "" */
    strcat(path, &D_802ee728[0x173]);    /* "OLFS\WAYPT_INDICES.IND" */
    PackedFile file;
    __ct__10UNI_STRINGFPCc(&tmp, path);
    file.OpenRead(c_str__10UNI_STRINGFv(&tmp));
    __dt__10UNI_STRINGFv(&tmp, -1);
    file.Read(&n, 4);
    n = (n << 24) | ((n << 8) & 0xff0000) | ((n >> 8) & 0xff00) | (n >> 24);
    if (n == 0) {
        Close__10PackedFileFv(&file);
        return;
    }
    n += 4;
    p = Memory_Alloc(n, D_803174d0, &D_802ee728[0x18a], 0xd1, 0x40);    /* "environment_load.cpp" */
    buf = p;
    file.Rewind();
    file.Read(p, n);
    p += 4;
    max = -1;
    for (i = 0; i < 0x28; i++) {
        for (j = 0; j < 0x28; j++) {
            int v = GridElement_read_waypoint_indices(&o->cell[i][j], &p);
            if (v > max) max = v;
        }
    }
    PathfinderSortPad_alloc(&sda_m7354, max, &D_802ee728[0x19f]);    /* "pathfinder sort pad" */
    Memory_Free(buf);
    Close__10PackedFileFv(&file);
}
