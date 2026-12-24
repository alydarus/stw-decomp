/* __dt__12MinotaurKindFv @ 80095750  EXACT GC/2.7 - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Destructor: slot +0x44 of vtable 0x8031b3d8, the class 8005b5ac makes for type 9, CT_MINOTAUR (game_enums.h).
   The meshes are named after the files the constructor 80095504 loads them from. */
//CPP
#include "match/ctx.h"
extern "C" {
void Memory_Free(void *);
void Release__11TextureFileFv(void *);
void Free__13CharacterMeshFv(void *);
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
struct CharacterMesh {
    char p0[0x218];
    void Release() { Free__13CharacterMeshFv(this); }
    ~CharacterMesh();
};
typedef CharacterMesh SkinnedMesh;    /* a .sam file; the class name is the one 8020d9e8 is defined with */
/* a class of its own: only the shadow is tested against null (0x800957cc here, 0x80097168 in the Ares destructor) */
/* Only the shadow at +0x490 gets a separate null check (800957d0) before 8020d9e8. */
struct ShadowMesh {
    SkinnedMesh mesh;
    ~ShadowMesh() {}
};
struct Character;
struct MinotaurKind : CharacterKind, SharedTextures {
    TextureFile textures;
    SkinnedMesh mesh, shineyMesh;
    ShadowMesh shadow;
    Character *character;
    int type;
    virtual void Add(Character *c);
    virtual ~MinotaurKind();
};
MinotaurKind::~MinotaurKind() {
    mesh.Release();
    shineyMesh.Release();
    textures.Release();
    shadow.mesh.Release();
    delete skeletons[0];
}
