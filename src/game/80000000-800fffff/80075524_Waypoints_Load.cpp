/* 80075524 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Waypoints_Load; polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"
#pragma exceptions off
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
extern "C" void *CopyBytes(void *, const void *, u32);
/* Waypoint loader (OLFS\\WAYPTS3D.PT2). Sw masks before it shifts: only that spelling leaves the DOL's stwbrx stores
   (0x80075a88, 0x80075a94); shift-first gives 56.4. String table is the unit's real pool, DOL 802ef8b8. */
/* buffered file reader (vtable D_803115f0, destructor 8000ba74) */
struct FileBase {
    int x0;
    char *x4;
    char *end;
    char *xc;
    int x10;
    char *cur;
    u8 x18;
    FileBase() {
        x0 = 0;
        x10 = 0;
        x18 = 0;
    }
};
struct PackedFile : FileBase {
    ~PackedFile();
    virtual void v0();
    virtual u8 Open(char *name, int mode);
    virtual void v2();
    virtual u8 IsOpen();
    virtual void v4();
    virtual void ReadRaw(void *d, u32 n);
    virtual void v6();
    virtual void Refill();
    void Close();
    void Rewind() {
        cur = xc;
        if (cur < x4 || end <= cur) Refill();
    }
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
};
/* wide string: 80007d68 = construct from char string, 80008ab0 = data, 80007fb4 = destroy */
struct WStr { char *p; };
extern "C" {
void __ct__10UNI_STRINGFPCc(WStr *, const char *);
char *c_str__10UNI_STRINGFv(WStr *);
void __dt__10UNI_STRINGFv(WStr *, int);
}
struct Level { char p0[0x24]; char name[1]; };
struct Link { int to; f32 cost; int c; };
/* 800760cc, 8007627c and 80076140 store both the pointer and the count.
   At 80075a38 r5 is the null name. The other two calls pass string labels. */
template <class T> struct Array { T *data; u32 count; };
struct Element;
extern "C" void WaypointLinkArray_alloc(Array<Link> *, u32, const char *);
struct V4 { f32 x, y, z, w; };
struct Waypoint { V4 pos; Array<Link> links; short x18; char p1a[2]; int x1c;
    void Set(u32 j, int to, f32 cost) { links.data[j].to = to; links.data[j].cost = cost; }
    void Alloc(int n) { WaypointLinkArray_alloc(&links, n, 0); }
};
extern "C" {
Level *Sections_GetCurrent(char *);
char *strcat(char *, const char *);
void *Memory_Alloc(u32, char *, char *, int, int);
void Memory_Free(void *);
void *memcpy(void *, const void *, u32);
void Debug_Printf(const char *, ...);
void WaypointArray_alloc(Array<Waypoint> *, u32, const char *);
void WaypointAStarArray_alloc(Array<Element> *, u32, const char *);
void CollisionGroups_DisableWaypoints(void *);
void PathCaches_Clear(void);
}
extern char D_80361984[];
char D_80317550[] = "a_star_load.cpp";
void *sda_m7340;
extern int sda_m74c8;
extern Array<Waypoint> sda_m733c;
extern Array<Element> sda_m73c0;
extern char sda_m70d8[8];
static const char *const pre_802ef8b8[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT",
"",
"OLFS\\WAYPTS3D.PT2",
"No 3d waypts loaded.\012",
"a_star_load.cpp",
"waypoints",
"waypoint A* info",
"Waypoint:%d is unable to see any other waypoints\012%3.3f %3.3f %3.3f\012\012",
"Memory usage for_waypoints : %d bytes\012",
"ladder indices",
"GC_HW2_Release_Prefix.h"
};
static inline void scpy(char *d, const char *s) {
    while ((*d++ = *s++) != 0) ;
}
static inline void OpenFile(PackedFile *f, const char *path) {
    WStr s;
    __ct__10UNI_STRINGFPCc(&s, path);
    f->Open(c_str__10UNI_STRINGFv(&s), 0);
    __dt__10UNI_STRINGFv(&s, -1);
}
static inline Waypoint *GetWaypoint(int i) { return &sda_m733c.data[i]; }
static inline u32 Sw(u32 x) { return ((x & 0xff) << 24) | ((x & 0xff00) << 8) | ((x & 0xff0000) >> 8) | ((x & 0xff000000) >> 24); }
static inline void Swap(void *p) { *(u32 *)p = Sw(*(u32 *)p); }
extern "C" void Waypoints_Load(void) {
    int c;
    f32 cost;
    int to;
    int size, off;
    int count;
    int flags, zone;
    int n;
    char path[256];
    if (Sections_GetCurrent(D_80361984)) scpy(path, Sections_GetCurrent(D_80361984)->name);
    else scpy(path, "");
    strcat(path, "OLFS\\WAYPTS3D.PT2");
    PackedFile file;
    OpenFile(&file, path);
    file.Read(&size, 4);
    file.Read(&off, 4);
    sda_m7340 = 0;
    Swap(&off);
    u32 sz;
    size = sz = Sw(size);
    if (size == 0 || size == 0xc) {
        Debug_Printf("No 3d waypts loaded.\012");
        file.Close();
        return;
    }
    {
        u32 *p = (u32 *)Memory_Alloc(sz, D_80317550, "a_star_load.cpp", 0xcd, 0x40);
        void *buf = p;
        int total;
        file.Rewind();
        file.Read(p, sz);
        if (sz - off) {
            sda_m7340 = Memory_Alloc(sz - off, D_80317550, "a_star_load.cpp", 0xd5, 0x40);
            memcpy(sda_m7340, (char *)p + off, sz - off);
        }
        count = p[3];
        sda_m74c8 = p[4];
        Swap(&sda_m74c8);
        Swap(&count);
        p += 5;
        WaypointArray_alloc(&sda_m733c, count, "waypoints");
        WaypointAStarArray_alloc(&sda_m73c0, count, "waypoint A* info");
        for (int i = 0; i < count; i++) {
            V4 v;
            v.x = ((f32 *)p)[0];
            v.y = ((f32 *)p)[1];
            v.z = ((f32 *)p)[2];
            v.w = ((f32 *)p)[3];
            Swap(&v.x);
            Swap(&v.y);
            Swap(&v.z);
            Swap(&v.w);
            sda_m733c.data[i].pos = v;
            flags = p[4];
            Swap(&flags);
            sda_m733c.data[i].x18 = flags;
            zone = p[5];
            Swap(&zone);
            sda_m733c.data[i].x1c = zone;
            p += 6;
        }
        total = 0;
        for (int i = 0; i < count; i++) {
            int j;
            n = *p++;
            Swap(&n);
            if (n == 0) Debug_Printf("Waypoint:%d is unable to see any other waypoints\012%3.3f %3.3f %3.3f\012\012", i, sda_m733c.data[i].pos.x, sda_m733c.data[i].pos.y, sda_m733c.data[i].pos.z);
            total += n;
            GetWaypoint(i)->Alloc(n + 1);
            for (j = 0; j < n; j++) {
                to = p[0];
                cost = ((f32 *)p)[1];
                c = p[2];
                p += 3;
                Swap(&to);
                Swap(&cost);
                Swap(&c);
                sda_m733c.data[i].Set(j, to, cost);
            }
            sda_m733c.data[i].Set(n, -1, 0.0f);
        }
        file.Close();
        Memory_Free(buf);
        Debug_Printf("Memory usage for_waypoints : %d bytes\012", count * 0x20 + total * 0xc);
        CollisionGroups_DisableWaypoints(sda_m70d8);
        PathCaches_Clear();
    }
}
