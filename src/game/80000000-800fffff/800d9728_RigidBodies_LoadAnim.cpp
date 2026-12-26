/* 800d9728 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func RigidBodies_LoadAnim */
/* travel: position sample frames - 1 minus sample 0. The samples lie frame by frame, one for each body, so this is the way from
   the first to the last frame only for an animation of one body. */
//CPP
#include "match/ctx.h"

/* rigid_body.cpp: load one rigid-body animation (.big) and turn the track into offsets from the rest pose.
   Classes, file reader, ReadHeader, array new and byte swap of the header come from the exact sibling 8003cc60 (anim_db.cpp).
   SwapIn masks before it shifts: the DOL has seven clean stwbrx at 0x800d9c64.., which this compiler only makes for that spelling here. */
#include "match/ctx.h"
#pragma exceptions off
#include "match/level.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
typedef unsigned long size_t;
extern "C" void *CopyBytes(void *, const void *, u32);
extern "C" double __frsqrte(double);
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
struct V3 { f32 x, y, z; };
/* track point (constructor 8003f838) and key (constructor 8003f81c), as in 8003cc60 */
struct Vec3 : V3 { Vec3(); };
struct V4 { f32 x, y, z, w; };
struct Quat { f32 x, y, z, w; Quat(); };
/* one body: rest position, parent, flag (constructor 8003b7d4) */
struct SkeletonBone { f32 x, y, z, w; int x10; u8 x14; SkeletonBone(); };
struct Set { SkeletonBone *bodies; int count; };
struct Rec { V3 p; f32 w; V4 q; };
struct Anim { Quat *keys; Vec3 *pos; f32 x8; u16 frames; u16 bodies; f32 travel_length; V3 travel; char p20[0x60 - 0x20]; int aram_address; };
struct Mgr { char p0[8]; char **names; char pc[4]; Set *sets; char p14[4]; Anim *anims; char p1c[8]; u32 count; };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern "C" {
Level *Sections_GetCurrent(void *);
char *strrchr(const char *, int);
char *strcpy(char *, const char *);
u32 strlen(const char *);
int stricmp(const char *, const char *);
int sprintf(char *, const char *, ...);
void ReadRigidBodyKey(PackedFile *, Rec *);
}
extern char D_80361984[];
extern char D_8031cb78[];
extern f32 D_804782E0[16];
/* this unit's string pool, DOL 802f8e48.. in order */
static const char *const pre_[] = {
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
"%sWORLD\\%s",
"rigid_body.cpp",
"GC_HW2_Release_Prefix.h",
"%sWORLD\\%s.big",
};
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
/* open a file by its narrow path; the engine's Open takes the wide-string object's data */
static inline void OpenFile(PackedFile *f, const char *path) {
    WStr s;
    __ct__10UNI_STRINGFPCc(&s, path);
    f->Open(c_str__10UNI_STRINGFv(&s), 0);
    __dt__10UNI_STRINGFv(&s, -1);
}
static inline u32 Swap(u32 n) { return (n << 24) | ((n << 8) & 0xff0000) | ((n >> 8) & 0xff00) | (n >> 24); }
static inline void SwapIn(u32 *p) { *p = ((*p & 0xff000000) >> 24) | ((*p & 0xff0000) >> 8) | ((*p & 0xff00) << 8) | ((*p & 0xff) << 24); }
static inline u32 Read32(PackedFile *f) {
    u32 v;
    f->Read(&v, 4);
    return v;
}
/* horizontal length of a vector */
static inline f32 LengthXZ(const V3 &v) { return My_sqrtf(v.x * v.x + v.z * v.z); }
/* file header: version (unused), bone count, frame count, then the returned flags word; all big-endian-swapped by the caller */
static inline u32 ReadHeader(PackedFile *f, u32 *nb, u32 *nf) {
    u32 fl;
    PackedFile *p;
    Read32(f);
    *nb = Read32(f);
    *nf = Read32(f);
    p = f;
    p->Read(&fl, 4);
    return fl;
}
inline void *operator new[](size_t s) { return operator new(s, D_8031cb78, "GC_HW2_Release_Prefix.h", 0x38, 4); }
static inline void copy(char *d, const char *s) { while ((*d++ = *s++) != 0) ; }
static inline void Set3(V3 *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }
static inline void Sub(V3 *d, const V3 &a, const V3 &b) { Set3(d, a.x - b.x, a.y - b.y, a.z - b.z); }
extern "C" void RigidBodies_LoadAnim(Mgr *o, char *path) {
    Set *a = &o->sets[o->count];
    Anim *b = &o->anims[o->count];
    char world[256];
    char full[256], name[256];
    u32 i;
    if (Sections_GetCurrent(D_80361984)) copy(world, Sections_GetCurrent(D_80361984)->path);
    else copy(world, "");
    strcpy(name, strrchr(path, '\\') + 1);
    char *dot = strrchr(name, '.');
    *dot = 0;
    for (i = 0; i < o->count; i++) {
        if (stricmp(o->names[i], name) == 0) return;
    }
    o->names[o->count] = new char[strlen(name) + 1];
    strcpy(o->names[o->count], name);
    sprintf(full, "%sWORLD\\%s.big", world, name);
    {
        PackedFile file;
        Rec r;
        OpenFile(&file, full);
        u32 nb, nf, fl;
        fl = ReadHeader(&file, &nb, &nf);
        u32 bodies = Swap(nb);
        u32 frames = Swap(nf);
        a->count = bodies;
        a->bodies = new SkeletonBone[a->count];
        int j;
        for (j = 0; j < a->count; j++) {
            a->bodies[j].x10 = -1;
            a->bodies[j].x14 = 1;
        }
        b->bodies = bodies;
        b->frames = frames;
        b->keys = new Quat[b->frames * a->count];
        b->pos = new Vec3[b->frames * a->count];
        b->aram_address = 0;
        int n = 0;
        int k;
        for (int f = 0; f < b->frames; f++) {
            for (k = 0; k < a->count; k++) {
                ReadRigidBodyKey(&file, &r);
                SwapIn((u32 *)&r.p.x);
                SwapIn((u32 *)&r.p.y);
                SwapIn((u32 *)&r.p.z);
                SwapIn((u32 *)&r.q.x);
                SwapIn((u32 *)&r.q.y);
                SwapIn((u32 *)&r.q.z);
                SwapIn((u32 *)&r.q.w);
                b->pos[n].x = r.p.x;
                b->pos[n].y = r.p.y;
                b->pos[n].z = r.p.z;
                b->keys[n].x = r.q.x;
                b->keys[n].y = r.q.y;
                b->keys[n].z = r.q.z;
                b->keys[n].w = r.q.w;
                n++;
            }
        }
        for (i = 0; i < a->count; i++) {
            u32 m;
            a->bodies[i].x = b->pos[i].x;
            a->bodies[i].y = b->pos[i].y;
            a->bodies[i].z = b->pos[i].z;
            a->bodies[i].w = 1.0f;
            for (m = 0; m < b->frames; m++) {
                b->pos[i + m * a->count].x -= a->bodies[i].x;
                b->pos[i + m * a->count].y -= a->bodies[i].y;
                b->pos[i + m * a->count].z -= a->bodies[i].z;
            }
        }
        b->x8 = 0.1f * (f32)(b->frames - 1);
        Sub(&b->travel, b->pos[b->frames - 1], b->pos[0]);
        b->travel_length = LengthXZ(b->travel);
        o->count++;
    }
}
