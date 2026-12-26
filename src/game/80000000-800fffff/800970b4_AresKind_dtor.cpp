/* __dt__8AresKindFv @ 800970b4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Destructor of the class with the vtable 0x8031B238 (its slot +0x44); the class and the members are those of the constructor
   80096ca4, which the factory 8005b5ac calls for type 52 only (CT_ARES in game_enums.h).
   Same shape as the destructors 8009786c and 80097df8 of the neighbouring kinds. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
extern "C" void Memory_Free(void *);
extern "C" void Release__11TextureFileFv(void *);
extern "C" void Free__13CharacterMeshFv(void *);
extern "C" void Ares_Delete(void);    /* frees the band that 802582cc makes */
inline void operator delete(void *p) { Memory_Free(p); }
struct Character;
struct ModelTable { struct Skeleton *model[10]; u8 x28; };
struct Interface1 { virtual void a() = 0; };
struct Interface2 { virtual void a() = 0; };
struct Interface3 { virtual void a() = 0; };
struct Interface4 { virtual void a() = 0; };
struct Interface5 { virtual void a() = 0; };
/* constructor 0x8008e79c: the model table, five interface tables at +0x2c .. +0x3c, its own table at +0x50 */
struct CharacterKind : ModelTable, Interface1, Interface2, Interface3, Interface4, Interface5 {
    f32 size[3];
    u8 x4c, x4d;
    virtual ~CharacterKind() {}
};
struct Skeleton { ~Skeleton(); };    /* 0x8003ba70 */
struct Texture {
    int x0, x4, x8;
    void Release() { Release__11TextureFileFv(this); }
    ~Texture() { Release(); }
};
struct CharacterMesh {
    char p0[0x218];
    void Free() { Free__13CharacterMeshFv(this); }
    ~CharacterMesh();
};
typedef CharacterMesh Mesh;    /* the class name is the one 8020d9e8 is defined with */
struct ShadowMesh {    /* a class of its own: 0x80097164 tests its address before the inlined destructor */
    Mesh mesh;
    ~ShadowMesh() {}
};
/* empty base: its constructor 0x8009799c loads the shared textures ENV.TM2 and STONE once, its destructor 0x80097ac0 frees them */
struct SharedTextures {
    ~SharedTextures();
};
struct StaticModel {
    int value, list;
    virtual ~StaticModel() {}
};
struct StaticModelInstance : StaticModel {    /* vtable 0x80316cd0 */
    char xc[0x48];
    virtual ~StaticModelInstance() {}
};
struct AresKind : CharacterKind, SharedTextures {    /* vtable 0x8031B238 */
    Texture body, extras;
    Mesh body_standard, extras_standard, body_shiney, extras_shiney;
    ShadowMesh shadow;
    Character *character[5];
    int type;
    u8 count;
    u8 glow_on;
    StaticModelInstance glow;
    virtual void Add(Character *c);    /* 0x80097238 */
    virtual ~AresKind();
};
AresKind::~AresKind() {
    delete model[0];
    body_standard.Free();
    extras_standard.Free();
    body.Release();
    extras.Release();
    shadow.mesh.Free();
    Ares_Delete();
}
