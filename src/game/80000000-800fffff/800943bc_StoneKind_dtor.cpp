/* __dt__9StoneKindFv @ 800943bc  EXACT GC/2.7 - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Destructor: slot +0x44 of vtable 0x8031b510, the class 8005b5ac makes for type 22, CT_STONE_CHARACTER (game_enums.h).
   It derives from the base class at 8031b578: the destructor of that class (80093d94) follows here, inlined. */
//CPP
#include "match/ctx.h"
#include "include/game_enums.h"
extern "C" {
void fn_80268d78(void *);
void Release__10X_8020e424Fv(void *);
void f__9LodMeshesFv(void *);
}
inline void operator delete(void *p) { fn_80268d78(p); }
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
    void Release() { Release__10X_8020e424Fv(this); }
    ~TextureFile() { Release(); }
};
struct LodMeshes { ~LodMeshes(); };    /* 8020e1dc */
/* The existing static layout follows the base 8038b178 in r31 at 80093b24, 80093db0 and 800943d8.
   The counts, texture pointers and mesh pointers start at +0x4c, +0xa4 and +0x1f8. */
static char spad[0x4c];
static u8 useCount[CT_DEFAULTS];
static TextureFile *textures[CT_DEFAULTS];
static LodMeshes *meshes[CT_DEFAULTS];
void order_statics(void) { spad[0] = 0; useCount[0] = 0; textures[0] = 0; meshes[0] = 0; }
struct Character;
struct Kind_8031B578 : CharacterKind, SharedTextures {
    int x54;
    Character *first, *last;
    int count;
    int type;
    int colour;
    virtual void Add(Character *c);
    virtual ~Kind_8031B578();
};
inline Kind_8031B578::~Kind_8031B578() {
    if (type != CT_STONE_CHARACTER) {
        useCount[type]--;
        if (useCount[type] == 0) {
            f__9LodMeshesFv(meshes[type]);
            textures[type]->Release();
            delete meshes[type];
            if (textures[type]) delete textures[type];
            for (s8 i = 0; i < 10; i++) {
                if (skeletons[i]) delete skeletons[i];
            }
        }
    }
}
struct StoneKind : Kind_8031B578 {
    virtual void Add(Character *c);
    virtual ~StoneKind();
};
StoneKind::~StoneKind() { useCount[type]--; }
