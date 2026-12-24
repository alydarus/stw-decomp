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

struct G { char p0[0x58]; u32 x58; char p5c[0xa]; u8 x66; };

struct S {
    G *x0;
    int x4;
    V4 x8;
    f32 x18, x1c, x20;
    u32 x24;
    u8 x28;
    u32 x2c, x30, x34, x38;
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
    T_38 *x38;
    int x3c;
    S x40;
    V4 x7c;
    G *x8c;
    char p90[0x10];
    R *xa0;
};

extern char D_80308d80[];
extern char D_8033abf0[];
extern "C" void HittableObject_SetPlace(T *t, V4 *v, int n);
extern "C" void Flipbook_Restart(G *g);
extern "C" void Flipbook_Pause(G *g);
extern "C" void Sound_BuildEffectList(char *name, T_38 **head, u32 *out);
extern "C" void *Memory_Alloc(u32 size, char *file, const char *name, int line, u32 align);
extern "C" void FxHandle_attach_by_id(R *r, int a, int b);

inline void *operator new(unsigned long size, char *file, const char *name, int line, u32 align) {
    return Memory_Alloc(size, file, name, line, align);
}

extern "C" void Ent_DESTRUCTABLE_Setup(T *t, const S *s) {
    t->x40 = *s;
    HittableObject_SetPlace(t, &t->x40.x8, 1);
    t->x7c = t->x40.x8 + V4(0.0f, t->x40.x20 / 2.0f, 0.0f);
    t->x8c = t->x40.x0;
    Flipbook_Restart(t->x8c);
    Flipbook_Pause(t->x8c);
    t->x8c->x66 = 0;
    t->x8c->x58 = 1;
    t->x3c = -1;
    switch (t->x40.x4) {
    case 0:
        Sound_BuildEffectList(D_80308d80 + 0x172, &t->x38, 0);
        break;
    case 1:
        Sound_BuildEffectList(D_80308d80 + 0x187, &t->x38, 0);
        break;
    case 2:
        t->xa0 = new (D_8033abf0, D_80308d80 + 0x19a, 0x33, 4) R;
        Sound_BuildEffectList(D_80308d80 + 0x1b2, &t->x38, 0);
        break;
    case 3:
        Sound_BuildEffectList(D_80308d80 + 0x1d0, &t->x38, 0);
        break;
    case 4:
        t->xa0 = new (D_8033abf0, D_80308d80 + 0x19a, 0x33, 4) R;
        Sound_BuildEffectList(D_80308d80 + 0x1ea, &t->x38, 0);
        break;
    }
    if (t->xa0) {
        FxHandle_attach_by_id(t->xa0, 0x3b, 0);
    }
}
