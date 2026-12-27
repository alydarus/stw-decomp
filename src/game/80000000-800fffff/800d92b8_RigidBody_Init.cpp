/* 800d92b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func RigidBody_Init */
/* Rigid body of rigid_body.cpp (constructor 800d92b8, 0xa4 bytes). 800d906c blends the bone matrices of frame and frame + 1 at time;
 * 800da11c draws the visible ones through models and skips those whose owner is off; 800d9660 starts mode 1, 2 (playing) and 4. */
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
struct ModelTint {
    char p0[0x48];
    ModelTint();
};
struct RigidBody {
    Desc *skeleton;
    void *clip;
    char sound[8];         /* list of its sounds, then sound_wanted (match/rigid_body.h) */
    char *matrix_block;    /* as allocated; matrices is the first 64-byte boundary in it */
    M44 *matrices;
    ModelTint *models;
    char *model_set;
    char p20[0x2c - 0x20];
    int model_index;
    int mode;
    char p34[0x58 - 0x34];
    M44 matrix;
    u8 has_matrix;
    char p99[3];
    void *listener;    /* told at the end, 800d8e54 */
    void *owner;
};
struct World {
    char p0[0x18c];
    char *model_sets;
};
extern "C" {
extern World D_80359ce0;
extern char D_80361984[];
char D_8031cb78[] = "rigid_body.cpp";
extern M44 D_8034c0fc;
extern s8 sda_m7939;
int sda_m7100;
File *Sections_GetCurrent(char *);
int sprintf(char *, const char *, ...);
void Sound_BuildEffectList(char *, void *, void *);
void SoundHook_SetName_stub(void *, char *);
void *Memory_Alloc(u32, void *, const char *, int, int);
void RigidBody_Reset(RigidBody *);
void RigidBody_Init(RigidBody *o, int idx, char *name, Desc *d, void *x4, int x30, void *listener, void *xa0, const M44 *mat);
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
static inline void *Alloc(u32 n, const char *file, int line) { return Memory_Alloc(n, D_8031cb78, file, line, 4); }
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
void RigidBody_Init(RigidBody *o, int idx, char *name, Desc *d, void *x4, int x30, void *listener, void *xa0, const M44 *mat)
{
    char path[0x100];
    char dir[0x104]; /* size from the DOL frame, 800d92b8 */
    int i;
    o->skeleton = d;
    o->clip = x4;
    o->model_index = idx;
    o->model_set = D_80359ce0.model_sets + o->model_index * 16;
    o->mode = x30;
    o->listener = listener;
    o->owner = xa0;
    o->has_matrix = 0;
    if (Sections_GetCurrent(D_80361984)) Copy(dir, Sections_GetCurrent(D_80361984)->name);
    else Copy(dir, "");
    sprintf(path, "%sWORLD\\%s", dir, name);
    Sound_BuildEffectList(path, o->sound, 0);
    SoundHook_SetName_stub(o->sound, name);
    if (mat) {
        o->matrix = *mat;
        o->has_matrix = 1;
    } else {
        o->matrix = Identity();
    }
    int size = o->skeleton->count * sizeof(M44) + 0x3f;
    o->matrix_block = (char *)Alloc(size, "rigid_body.cpp", 0x16f);
    o->matrices = (M44 *)(((u32)o->matrix_block + 0x3f) & ~0x3f);
    sda_m7100 += size;
    for (int i = 0; i < o->skeleton->count; i++) {
        M44 &m = o->matrices[i];
        m = Identity();
    }
    o->models = new ModelTint[o->skeleton->count];
    for (int j = 0; j < o->skeleton->count; j++) { /* empty in the DOL, 800d95d4-800d95e0 */
    }
    RigidBody_Reset(o);
}
