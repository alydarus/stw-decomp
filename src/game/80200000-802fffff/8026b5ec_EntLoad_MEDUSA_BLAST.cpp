/* EntLoad_MEDUSA_BLAST @ 8026b5ec  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, Gemini 4 Carbon, Codex GPT-6.3 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x33 (switch on word 1 of the record). The Xbox loader switch (table
 * at 0x138791) runs the partner 0x13e060 for 0x33 next to the text "ET_MEDUSA_BLAST"; the 69 types named in both
 * builds have the same numbers (GC names: 8006901c). The function is now called fn_8026b5ec, the name 80067ad0
 * calls. */
/* radius: +0x44 of the entity (80099928, 80099ad0). */
/* Entity type 51 loader factory (called by EntityManager_LoadPassOne case 51; Xbox partner 0x13e060).
   Reads the spawn record *pp, allocates 0x54 bytes through the prefix-header allocator Memory_Alloc
   (D_8033e328 = "entity_manager_load_pass_one.cpp", D_8030daf8 + 0x1c2 = "GC_HW2_Release_Prefix.h", line 0x33, align 4),
   runs the inlined four-level constructor chain when non-null, then calls Ent_MEDUSA_BLAST_init(o, s->target_id, b) and returns o.
   DOL vtables written at 0x8026b698..0x8026b6f4:
   - 0x80314708 (Class_v80314708, 30 slots +0x08..+0x7c, +0x08 and destructor +0x7c pure 0)
   - 0x80316cf0 (EntityInterface, overrides +0x08 = 800666a4 and +0x7c = 8003ae8c, adds +0x80..+0x11c)
   - 0x8031b858 (UpdateListEntity, overrides +0x7c = 8009a544, adds +0x120 = 0 pure, +0x124 = 80066a40, +0x128 = 80066a44)
   - 0x8031b72c (Ent_MEDUSA_BLAST, overrides +0x10/+0x14/+0x18/+0x1c/+0x20/+0x28/+0x30/+0x7c/+0x94/+0x98/+0x120).
   The shared entity constructor writes +4..+0x12. The +0x50 pointer is used for virtual calls at 8009a5d4..8009a60c.
   Grey-area calls (CONTRIBUTING "Rulings"):
   - The flag for Ent_MEDUSA_BLAST_init is modelled as bool here (catalogue u8). GC 8026b654..6c normalises it to 0/1,
     8026b734 passes it unchanged and 80098e60 uses just bit 0. The virtual signatures follow the shared interface
     and the same +124/+128 bodies in 8018df58 and 801bebd4.
   - As in the DOL, allocation failure skips construction but still passes null to Ent_MEDUSA_BLAST_init
     (8026b684 branches to 8026b72c, call at 8026b738, store through the pointer at 80098e4c).
   ORIGINAL READS UNSET VALUE: V4(const V3 &) sets x, y, z (f31..f29 at 0x8026b648..0x8026b658) and leaves w (f28)
   unset; the member copy x20 = p stores f28 to +0x2c at 0x8026b704 without loading it. */
#include "match/ctx.h"
#include "include/entity_iface_803145bc.h"

struct V3 { f32 x, y, z; };
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(const V3 &from) : x(from.x), y(from.y), z(from.z) {}
};
struct S {
    char p0[0xc];
    V3 xc;
    char p18[0x38 - 0x18];
    int target_id;
    char p3c[4];
    f32 radius;
    int x44;
    int x48;
};

struct UpdateListEntity : EntityInterface {
    int x14, x18;
    u8 x1c;
    UpdateListEntity() { x1c = 0; x18 = 0; x14 = 0; }
    virtual ~UpdateListEntity();                     /* +07c 8009a544 */
    virtual void Think() = 0;                       /* +120 00000000 */
    virtual void OnAdded();                           /* +124 80066a40 */
    virtual void OnRemoved();                           /* +128 80066a44 */
};

struct Ent_MEDUSA_BLAST : UpdateListEntity {
    V4 x20;
    char p30[0x14];
    f32 x44;
    char p48[4];
    u8 b4c_0 : 1, b4c_1 : 1;
    void *x50;
    Ent_MEDUSA_BLAST(const V4 &p, f32 r, u8 a) { x20 = p; x44 = r; b4c_1 = a; x50 = 0; ResetState(); }
    virtual void Start();                           /* +010 80098e98 */
    virtual void Stop();                           /* +014 80098ec4 */
    virtual void Trigger(EntityInterface *);          /* +018 80099928 */
    virtual void OnMasterEnable();                           /* +01c 8009a670 */
    virtual void OnMasterDisable();                           /* +020 8009a674 */
    virtual void OnDisable(int);                        /* +028 80098f80 */
    virtual void reset(int);                        /* +030 80098f24 */
    virtual ~Ent_MEDUSA_BLAST();                     /* +07c 8009a5ac */
    virtual void ResetState();                           /* +094 80098ef0 */
    virtual V *GetPosition();                             /* +098 8009a678 */
    virtual void Think();                           /* +120 80099ad0 */
};

extern char D_8033e328[];
/* texts of the shared header; they open the strings of this unit at 0x8030daf8 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions before this one */
static const char *earlierText[11] = {
    "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/", "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo",
};
extern "C" void *Memory_Alloc(u32 size, char *file, const char *name, int line, u32 align);
extern "C" void Ent_MEDUSA_BLAST_init(Ent_MEDUSA_BLAST *o, int v, bool fl);

inline void *operator new(unsigned long size, char *file, const char *name, int line, u32 align) {
    return Memory_Alloc(size, file, name, line, align);
}

extern "C" Ent_MEDUSA_BLAST *fn_8026b5ec(void *, S **pp) {
    u8 a;
    S *s = *pp;
    V4 t(s->xc);
    a = s->x44 != 0;
    bool b = s->x48;
    f32 r = s->radius;
    Ent_MEDUSA_BLAST *o = new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_MEDUSA_BLAST(t, r, a);
    Ent_MEDUSA_BLAST_init(o, s->target_id, b);
    return o;
}
