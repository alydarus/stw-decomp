/* EntLoad_MEDUSA_BLAST @ 8026b5ec  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, Gemini 4 Carbon, Codex GPT-6.3 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x33 (switch on word 1 of the record). The Xbox loader switch (table
 * at 0x138791) runs the partner 0x13e060 for 0x33 next to the text "ET_MEDUSA_BLAST"; the 69 types named in both
 * builds have the same numbers (GC names: 8006901c). The function is now called fn_8026b5ec, the name 80067ad0
 * calls. */
/* Entity type 51 loader factory (called by EntityManager_LoadPassOne case 51; Xbox partner 0x13e060).
   Reads the spawn record *pp, allocates 0x54 bytes through the prefix-header allocator fn_80268b30
   (D_8033e328 = "entity_manager_load_pass_one.cpp", D_8030daf8 + 0x1c2 = "GC_HW2_Release_Prefix.h", line 0x33, align 4),
   runs the inlined four-level constructor chain when non-null, then calls Ent_MEDUSA_BLAST_init(o, s->x38, b) and returns o.
   DOL vtables written at 0x8026b698..0x8026b6f4:
   - 0x80314708 (Class_v80314708, 30 slots +0x08..+0x7c, +0x08 and destructor +0x7c pure 0)
   - 0x80316cf0 (Class_v80316cf0, overrides +0x08 = 800666a4 and +0x7c = 8003ae8c, adds +0x80..+0x11c)
   - 0x8031b858 (Class_v8031b858, overrides +0x7c = 8009a544, adds +0x120 = 0 pure, +0x124 = 80066a40, +0x128 = 80066a44)
   - 0x8031b72c (Class_v8031b72c, overrides +0x10/+0x14/+0x18/+0x1c/+0x20/+0x28/+0x30/+0x7c/+0x94/+0x98/+0x120).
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
    int x38;
    char p3c[4];
    f32 x40;
    int x44;
    int x48;
};

struct Class_v8031b858 : Class_v80316cf0 {
    int x14, x18;
    u8 x1c;
    Class_v8031b858() { x1c = 0; x18 = 0; x14 = 0; }
    virtual ~Class_v8031b858();                     /* +07c 8009a544 */
    virtual void vf120() = 0;                       /* +120 00000000 */
    virtual void vf124();                           /* +124 80066a40 */
    virtual void vf128();                           /* +128 80066a44 */
};

struct Class_v8031b72c : Class_v8031b858 {
    V4 x20;
    char p30[0x14];
    f32 x44;
    char p48[4];
    u8 b4c_0 : 1, b4c_1 : 1;
    void *x50;
    Class_v8031b72c(const V4 &p, f32 r, u8 a) { x20 = p; x44 = r; b4c_1 = a; x50 = 0; vf094(); }
    virtual void vf010();                           /* +010 80098e98 */
    virtual void vf014();                           /* +014 80098ec4 */
    virtual void vf018(Class_v80316cf0 *);          /* +018 80099928 */
    virtual void vf01c();                           /* +01c 8009a670 */
    virtual void vf020();                           /* +020 8009a674 */
    virtual void vf028(int);                        /* +028 80098f80 */
    virtual void vf030(int);                        /* +030 80098f24 */
    virtual ~Class_v8031b72c();                     /* +07c 8009a5ac */
    virtual void vf094();                           /* +094 80098ef0 */
    virtual V *vf098();                             /* +098 8009a678 */
    virtual void vf120();                           /* +120 80099ad0 */
};

extern char D_8033e328[], D_8030daf8[];
extern "C" void *fn_80268b30(u32 size, char *file, const char *name, int line, u32 align);
extern "C" void Ent_MEDUSA_BLAST_init(Class_v8031b72c *o, int v, bool fl);

inline void *operator new(unsigned long size, char *file, const char *name, int line, u32 align) {
    return fn_80268b30(size, file, name, line, align);
}

extern "C" Class_v8031b72c *fn_8026b5ec(void *, S **pp) {
    u8 a;
    S *s = *pp;
    V4 t(s->xc);
    a = s->x44 != 0;
    bool b = s->x48;
    f32 r = s->x40;
    Class_v8031b72c *o = new (D_8033e328, D_8030daf8 + 0x1c2, 0x33, 4) Class_v8031b72c(t, r, a);
    Ent_MEDUSA_BLAST_init(o, s->x38, b);
    return o;
}
