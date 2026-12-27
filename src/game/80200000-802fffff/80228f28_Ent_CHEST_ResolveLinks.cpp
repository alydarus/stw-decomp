/* Ent_CHEST_ResolveLinks @ 80228f28  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Xbox 11ba74/82/90 calls identity, Y rotation and translation. The GC reads, multiply-adds and stores each entry in
 * 802290f4..80229138 using the last row for all three translations. 8022907c/88 call cos and sin.
 * 80478347 guards the shared writable identity at 8034c0fc. The allocator at 80228fac takes size 0x10,
 * a heap, the existing filename at 80308c92, line 0x33 and alignment 4. At 80228fc4..cc the ctor reads byte +8 before assigning its top bit.
 * The adjust-to-base test at 8022913c..48 passes this+0x40 in r7. Both model calls target the C symbol RigidBodies_Create:
 * it compares the name from r5 at 800da024 and returns a model index at 800da0a4. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#define MSL_INLINE inline
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#undef MSL_INLINE

struct V3 { f32 x, y, z; };

struct Row {
    f32 v[4];
    f32 &operator[](int i) { return v[i]; }
    void set(f32 a, f32 b, f32 c, f32 d)
    {
        v[0] = a;
        v[1] = b;
        v[2] = c;
        v[3] = d;
    }
};

struct Mtx {
    Row m[4];

    void SetRotY(f32 a)
    {
        f32 c = cosf(a);
        f32 s = sinf(a);
        m[0][0] = c;
        m[0][2] = s;
        m[2][0] = -s;
        m[2][2] = c;
        m[3][3] = 1.0f;
        m[1][1] = 1.0f;
        m[0][3] = m[1][3] = m[2][3] = m[0][1] = m[2][1] = m[3][1] = m[1][2] = m[3][2] = m[1][0] = m[3][0] = 0.0f;
    }

    void Translate(const V3 *v)
    {
        for (int i = 0; i < 4; i++) {
            m[0][i] += v->x * m[3][i];
            m[1][i] += v->y * m[3][i];
            m[2][i] += v->z * m[3][i];
        }
    }
};

extern "C" signed char sda_m7939;
extern "C" Mtx D_8034c0fc;

static inline void Ident(Mtx *d)
{
    if (sda_m7939 == 0) {
        Mtx *m = &D_8034c0fc;
        m->m[0].set(1.0f, 0.0f, 0.0f, 0.0f);
        m->m[1].set(0.0f, 1.0f, 0.0f, 0.0f);
        m->m[2].set(0.0f, 0.0f, 1.0f, 0.0f);
        m->m[3].set(0.0f, 0.0f, 0.0f, 1.0f);
        sda_m7939 = 1;
    }
    *d = D_8034c0fc;
}

struct Heap {
    int x[4];
};

extern "C" void *Memory_Alloc(unsigned long, Heap *, const char *, int, int);

inline void *operator new(unsigned long size, Heap *heap, const char *file, int line, int align)
{
    return Memory_Alloc(size, heap, file, line, align);
}

#include "include/sound.h"

struct Slot {
    char p0[0x68];
};

struct SlotTables {
    char p0[0x170];
    Slot *slots;
};

/* file string pool; "GC_HW2_Release_Prefix.h" is at +0x172, after the PIXEL_FORMAT names */
/* texts of the shared header; they open the strings of this unit at 0x80308b20 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern "C" Heap D_8033a788;
extern "C" SlotTables D_80359ce0;
extern "C" char D_8035b330[];
extern "C" char D_8038d280[];
extern "C" void *EntityManager_get_entity_mapped(void *, int);
/* helper created on demand */
struct Helper : FxHandle {
    Helper() { sample = 0; def = 0; active = 0; channel = 0; }
};
extern "C" void FxHandle_attach_by_id(FxHandle *, int, int);

struct B0 {
    char p0[0x40];
};

struct B1 {
    int x40;
    Mtx m;
};

extern "C" int RigidBodies_Create(void *, int, const char *, int, B1 *, void *, const Mtx *);

struct Ent_CHEST : B0, B1 {
    char p84[0x98 - 0x84];
    V3 pos;
    char pa4[4];
    f32 rot_y;
    char pac[0xb8 - 0xac];
    int slot;
    const char *open_clip;
    int open_model;
    const char *close_clip;
    int close_model;
    int opening_entity_id, closing_entity_id;
    u32 contents_id;
    char pd8[0xe0 - 0xd8];
    Slot *closed_model;
    int opening_body, closing_body;
    void *opening_entity, *closing_entity, *contents;
    char pf8[0x104 - 0xf8];
    Helper *helper;
    void ResolveLinks();
};

extern "C" u8 Ent_CHEST_IsTrapped(Ent_CHEST *);
extern "C" u8 Ent_CHEST_CanCloseAgain(Ent_CHEST *);

void Ent_CHEST::ResolveLinks()
{
    closed_model = &D_80359ce0.slots[slot];
    opening_entity = EntityManager_get_entity_mapped(D_8035b330, opening_entity_id);
    if (Ent_CHEST_IsTrapped(this)) {
        helper = new (&D_8033a788, "GC_HW2_Release_Prefix.h", 0x33, 4) Helper;
        FxHandle_attach_by_id(helper, 0x3b, 0);
    }
    Ident(&m);
    m.SetRotY(rot_y);
    m.Translate(&pos);
    opening_body = RigidBodies_Create(D_8038d280, open_model, open_clip, 4, this, opening_entity, &m);
    if (Ent_CHEST_CanCloseAgain(this)) {
        closing_entity = EntityManager_get_entity_mapped(D_8035b330, closing_entity_id);
        closing_body = RigidBodies_Create(D_8038d280, close_model, close_clip, 4, this, closing_entity, &m);
    }
    if (contents_id)
        contents = EntityManager_get_entity_mapped(D_8035b330, contents_id);
    else
        contents = 0;
}

/* the texts at the end of the pool of this unit; no function of the program reads them */
static const char *unreadText[20] = {
    ".toggle", ".reset", ".minus", ".pf_on", ".pf_off", ".pf_ab", ".pf_ba", ".ladder_on", ".ladder_off",
    ".ladder_up", ".ladder_down", ".limit_up", ".limit_down", ".limiter_limit_up", ".limiter_limit_down", ".remove",
    ".unreachable_on", ".unreachable_off", ".open", ".close",
};
