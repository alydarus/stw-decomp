/* 800d92b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800d92b8 */
//CPP
#include "match/ctx.h"

/* Constructor part of a rigid body: loads its file, sets the start matrix and allocates one aligned matrix and one Body_800da704
 * (0x48 bytes, constructor 800da704) per part. Names are guesses, except the file name rigid_body.cpp.
 * Identity() is the shared start-once matrix (flag sda_m7939, matrix 8034c0fc), inlined twice in the DOL (800d93f0,
 * 800d94e4). The last loop is empty in the DOL too (bdnz to itself, 800d95e0). */
typedef unsigned long size_t;
struct M44 {
    f32 m[16];
};
struct File {
    char p0[0x24];
    char name[1];
};
struct Desc {
    int x0;
    int count;
};
struct Body_800da704 {
    char p0[0x48];
    Body_800da704();
};
struct RigidBody {
    Desc *x0;
    int x4;
    char x8[8];
    char *x10;
    M44 *x14;
    Body_800da704 *x18;
    char *x1c;
    char p20[0x2c - 0x20];
    int x2c;
    int x30;
    char p34[0x58 - 0x34];
    M44 x58;
    u8 x98;
    char p99[3];
    int x9c;
    int xa0;
};
struct World {
    char p0[0x18c];
    char *x18c;
};
extern "C" {
extern World D_80359ce0;
extern char D_80361984[];
extern char D_8031cb78[];
extern M44 D_8034c0fc;
extern s8 sda_m7939;
extern int sda_m7100;
File *fn_80075154(char *);
int fn_802c9f14(char *, const char *, ...);
void fn_8018383c(char *, void *, int);
void fn_8015f5c4(void *, char *);
void *fn_80268b30(u32, void *, const char *, int, int);
void fn_800d9660(RigidBody *);
void fn_800d92b8(RigidBody *o, int idx, char *name, Desc *d, int x4, int x30, int x9c, int xa0, const M44 *mat);
}
/* shared header string table; the linker kept only its strings, which open this file's pool at 0x802f8e48
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static inline void *Alloc(u32 n, const char *file, int line) { return fn_80268b30(n, D_8031cb78, file, line, 4); }
inline void *operator new[](size_t n) { return Alloc(n, "GC_HW2_Release_Prefix.h", 0x38); }
static inline void Copy(char *d, const char *s)
{
    while ((*d++ = *s++) != 0) {
    }
}
static inline const M44 &Identity()
{
    if (!sda_m7939) {
        M44 *m = &D_8034c0fc;
        m->m[0] = 1.0f; m->m[1] = 0.0f; m->m[2] = 0.0f; m->m[3] = 0.0f;
        m->m[4] = 0.0f; m->m[5] = 1.0f; m->m[6] = 0.0f; m->m[7] = 0.0f;
        m->m[8] = 0.0f; m->m[9] = 0.0f; m->m[10] = 1.0f; m->m[11] = 0.0f;
        m->m[12] = 0.0f; m->m[13] = 0.0f; m->m[14] = 0.0f; m->m[15] = 1.0f;
        sda_m7939 = 1;
    }
    return D_8034c0fc;
}
void fn_800d92b8(RigidBody *o, int idx, char *name, Desc *d, int x4, int x30, int x9c, int xa0, const M44 *mat)
{
    char path[0x100];
    char dir[0x104]; /* size from the DOL frame, 800d92b8 */
    int i;
    o->x0 = d;
    o->x4 = x4;
    o->x2c = idx;
    o->x1c = D_80359ce0.x18c + o->x2c * 16;
    o->x30 = x30;
    o->x9c = x9c;
    o->xa0 = xa0;
    o->x98 = 0;
    if (fn_80075154(D_80361984)) Copy(dir, fn_80075154(D_80361984)->name);
    else Copy(dir, "");
    fn_802c9f14(path, "%sWORLD\\%s", dir, name);
    fn_8018383c(path, o->x8, 0);
    fn_8015f5c4(o->x8, name);
    if (mat) {
        o->x58 = *mat;
        o->x98 = 1;
    } else {
        o->x58 = Identity();
    }
    int size = o->x0->count * sizeof(M44) + 0x3f;
    o->x10 = (char *)Alloc(size, "rigid_body.cpp", 0x16f);
    o->x14 = (M44 *)(((u32)o->x10 + 0x3f) & ~0x3f);
    sda_m7100 += size;
    for (int i = 0; i < o->x0->count; i++) {
        M44 &m = o->x14[i];
        m = Identity();
    }
    o->x18 = new Body_800da704[o->x0->count];
    for (int j = 0; j < o->x0->count; j++) { /* empty in the DOL, 800d95d4-800d95e0 */
    }
    fn_800d9660(o);
}
