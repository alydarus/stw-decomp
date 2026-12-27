/* Ent_DESTRUCTABLE_Setup @ 8022a6a8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Sets up a destructable from its description S (taken by value, as the catalogue's mangled name says): copies S
 * to +0x40, calls HittableObject_SetPlace on its position, puts the position raised by half of S.x20 at +0x7c, prepares the
 * model S.x0 (Flipbook_Restart, Flipbook_Pause, +0x66 = 0, +0x58 = 1), sets +0x3c to -1 and registers the class name
 * chosen by S.x4 (Sound_BuildEffectList); the explosive kinds (2 and 4) first allocate a 16-byte object at +0xa0, which
 * FxHandle_attach_by_id then initialises.
 * Shape from the Xbox counterpart 0x11d100:
 * - S is copied by an operator= (0x11cd70); on the GameCube it is inlined member by member (lfs/stfs for the
 *   floats, lbz/stb for +0x28), which a member V4 with its own operator= gives;
 * - the raised position is V4 + V4(0, h, 0) (constructor 0x1ad190, operator+ 0x1ad720, copy 0x1ad6f0); the
 *   three-float constructor leaves w unwritten, so the copy stores f31 at +0x88 without setting it (unset read);
 * - the 16-byte object comes from a new-expression: operator new 0x1b8d09, null test, then the inline constructor
 *   that clears +0, +4, the first bit of +8 (0x01 on the Xbox, 0x80 here) and +0xc. On the GameCube the allocator
 *   is Memory_Alloc with the file name D_8033abf0 ("entity_classes_destructable.cpp"), the prefix header name at
 *   D_80308d80 + 0x19a, line 0x33 and alignment 4, written as a placement operator new.
 * - the class names are read at their offsets in the unit's string pool D_80308d80 (DESTRUCTABLE_AMPHORA +0x172,
 *   _CRATE +0x187, _EXPLOSIVE_BUCKET +0x1b2, _HI_EX_BARREL +0x1d0, _POWDER_KEG +0x1ea), as other published files do.
 * Xbox 0x11d16a..0x11d1a7 re-reads the model pointer at +0xc0 (GC +0x8c) for each of its four steps (two calls
 *   0x43f10/0x43f50 on the model, then +0x8e = 0 and +0x80 = 1), as the GC does with +0x8c.
 * Callees use their catalogue symbols (HittableObject_SetPlace, Flipbook_Restart, Flipbook_Pause, FxHandle_attach_by_id).
 * Unset read (original): the three-float constructor leaves w unwritten, and GC 8022a77c stores f31, never set in
 *   the body (the prologue only saves it), at +0x88 = w of the raised position.
 * The half is written `/ 2.0f`, which MWCC turns into the multiply by 0.5 (r2 - 0x3a5c); `* 0.5f` loads the two
 * operands in the other order (one register line differs). */
//CPP
#include "match/ctx.h"

struct V4 {
    f32 x, y, z;
    f32 w; // left unset by the three-argument constructor
    V4() {}
    V4(f32 px, f32 py, f32 pz) { x = px; y = py; z = pz; }
    V4 &operator=(const V4 &rhs) { x = rhs.x; y = rhs.y; z = rhs.z; w = rhs.w; return *this; }
    V4 operator+(const V4 &rhs) const { return V4(x + rhs.x, y + rhs.y, z + rhs.z); }
};

struct Flipbook { char p0[0x58]; u32 play_mode; char p5c[0xa]; u8 loop; };

/* DestructableSetup and Ent_DESTRUCTABLE of match/ent_destructable.h with the vector class of this file */
struct S {
    Flipbook *model;
    int kind;
    V4 pos;
    f32 radius, x1c, height;
    u32 break_target;
    u8 play_mode;
    u32 x2c, first_group, group_count, pickup;
};

struct R {
    u32 x0, x4;
    u8 b0 : 1;
    u32 xc;
    R() { x0 = 0; x4 = 0; b0 = 0; xc = 0; }
};

struct T_38;

struct T {
    char p0[0x38];
    T_38 *sound;
    int sparks;
    S setup;
    V4 aim_point;
    Flipbook *model;
    char p90[0x10];
    R *fuse_sound;
};

/* texts of the shared header; they open the strings of this unit at 0x80308d80 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
char D_8033abf0[] = "entity_classes_destructable.cpp";
extern "C" void HittableObject_SetPlace(T *t, V4 *v, int n);
extern "C" void Flipbook_Restart(Flipbook *g);
extern "C" void Flipbook_Pause(Flipbook *g);
extern "C" void Sound_BuildEffectList(char *name, T_38 **head, u32 *out);
extern "C" void *Memory_Alloc(u32 size, char *file, const char *name, int line, u32 align);
extern "C" void FxHandle_attach_by_id(R *r, int a, int b);

inline void *operator new(unsigned long size, char *file, const char *name, int line, u32 align) {
    return Memory_Alloc(size, file, name, line, align);
}

extern "C" void Ent_DESTRUCTABLE_Setup(T *t, const S *s) {
    t->setup = *s;
    HittableObject_SetPlace(t, &t->setup.pos, 1);
    t->aim_point = t->setup.pos + V4(0.0f, t->setup.height / 2.0f, 0.0f);
    t->model = t->setup.model;
    Flipbook_Restart(t->model);
    Flipbook_Pause(t->model);
    t->model->loop = 0;
    t->model->play_mode = 1;
    t->sparks = -1;
    switch (t->setup.kind) {
    case 0:
        Sound_BuildEffectList("DESTRUCTABLE_AMPHORA", &t->sound, 0);
        break;
    case 1:
        Sound_BuildEffectList("DESTRUCTABLE_CRATE", &t->sound, 0);
        break;
    case 2:
        t->fuse_sound = new (D_8033abf0, "GC_HW2_Release_Prefix.h", 0x33, 4) R;
        Sound_BuildEffectList("DESTRUCTABLE_EXPLOSIVE_BUCKET", &t->sound, 0);
        break;
    case 3:
        Sound_BuildEffectList("DESTRUCTABLE_HI_EX_BARREL", &t->sound, 0);
        break;
    case 4:
        t->fuse_sound = new (D_8033abf0, "GC_HW2_Release_Prefix.h", 0x33, 4) R;
        Sound_BuildEffectList("DESTRUCTABLE_POWDER_KEG", &t->sound, 0);
        break;
    }
    if (t->fuse_sound) {
        FxHandle_attach_by_id(t->fuse_sound, 0x3b, 0);
    }
}
