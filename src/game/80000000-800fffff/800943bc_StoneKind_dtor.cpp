/* __dt__9StoneKindFv @ 800943bc  EXACT GC/2.7 - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Destructor: slot +0x44 of vtable 0x8031b510, the class 8005b5ac makes for type 22, CT_STONE_CHARACTER (game_enums.h).
   It derives from the base class at 8031b578: the destructor of that class (80093d94) follows here, inlined. */
//CPP
#include "match/ctx.h"
#include "include/game_enums.h"
extern "C" {
void Memory_Free(void *);
void Release__11TextureFileFv(void *);
void Free__9LodMeshesFv(void *);
}
inline void operator delete(void *p) { Memory_Free(p); }
struct Interface1 { virtual void a() = 0; };
struct Interface2 { virtual void a() = 0; };
struct Interface3 { virtual void a() = 0; };
struct Interface4 { virtual void a() = 0; };
struct Interface5 { virtual void a() = 0; };
struct Skeleton { ~Skeleton(); };    /* 8003ba70 */
struct ModelTable { Skeleton *skeletons[10]; u8 skeletonCount; };
/* its own table is 0x80316c4c, stored again when the derived destructor is done */
struct CharacterKind : ModelTable, Interface1, Interface2, Interface3, Interface4, Interface5 {
    f32 size[3];
    u8 x4c;
    u8 drawAsStone;
    virtual ~CharacterKind() {}
};
/* the textures ENV.TM2 and STONE that all kinds share: loaded by 8009799c, freed by 80097ac0 */
struct SharedTextures { ~SharedTextures(); };
/* filled by 8020e388 */
struct TextureFile {
    void *file, *buffer, *texture;
    void Release() { Release__11TextureFileFv(this); }
    ~TextureFile() { Release(); }
};
struct LodMeshes { ~LodMeshes(); };    /* 8020e1dc */
/* The existing static layout follows the base 8038b178 in r31 at 80093b24, 80093db0 and 800943d8.
   The counts, texture pointers and mesh pointers start at +0x4c, +0xa4 and +0x1f8. */
#ifdef __MWERKS__    /* one base register needs the definitions in this file too; any other compiler uses the objects of 80093b04 */
static char spad[0x4c];
static u8 D_8038b1c4[CT_DEFAULTS];    /* users of each type's textures and meshes */
static TextureFile *D_8038b21c[CT_DEFAULTS];    /* textures */
static LodMeshes *D_8038b370[CT_DEFAULTS];    /* meshes */
void order_statics(void) { spad[0] = 0; D_8038b1c4[0] = 0; D_8038b21c[0] = 0; D_8038b370[0] = 0; }
#else
extern u8 D_8038b1c4[CT_DEFAULTS];
extern TextureFile *D_8038b21c[CT_DEFAULTS];
extern LodMeshes *D_8038b370[CT_DEFAULTS];
#endif
struct Character;
struct DefaultKind : CharacterKind, SharedTextures {
    int x54;
    Character *first, *last;
    int count;
    int type;
    int colour;
    virtual void Add(Character *c);
    virtual ~DefaultKind();
};
inline DefaultKind::~DefaultKind() {
    if (type != CT_STONE_CHARACTER) {
        D_8038b1c4[type]--;
        if (D_8038b1c4[type] == 0) {
            Free__9LodMeshesFv(D_8038b370[type]);
            D_8038b21c[type]->Release();
            delete D_8038b370[type];
            if (D_8038b21c[type]) delete D_8038b21c[type];
            for (s8 i = 0; i < 10; i++) {
                if (skeletons[i]) delete skeletons[i];
            }
        }
    }
}
struct StoneKind : DefaultKind {
    virtual void Add(Character *c);
    virtual ~StoneKind();
};
StoneKind::~StoneKind() { D_8038b1c4[type]--; }
