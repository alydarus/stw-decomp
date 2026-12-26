/* NemesisKind_dtor @ 800925ac  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800925ac; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Destructor (vtable slot +0x44): sets the tables of the class, frees the meshes, destroys the members and the base class
   and frees the object when the second argument asks for it.
   NemesisKind: 8005b5ac builds this class for character type 0x38 (CT_NEMESIS) only, and its constructor 800920dc loads
   from "DATA\CHR_MDLS\NEMESIS\". */
#include "match/ctx.h"

typedef struct { f32 m[4][4]; } Mtx44;

typedef struct Character Character;

/* base class of all kinds, constructor 8008e79c; stone: set by 8008e85c when 8005c4a4 turns the kind to stone */
typedef struct {
    void *skeletons[10];
    u8 skeleton_count;
    char p29[3];
    char *interfaces[5];
    f32 size[3];
    u8 x4c, stone;
    char *vtable;
} CharacterKind;

/* the meshes of one weapon, named after the files the constructors load ("standard", "shiney", "metallic", "shadow") */
typedef struct { u16 count, x2; u32 x4[0x85]; } SkinMesh;    /* 0x218 bytes, see 8020c844 */
typedef struct {
    u8 on;
    SkinMesh standard, shiney, metallic, second;
    u8 gloss;
    SkinMesh shadow;
} ModelSet;

typedef struct { void *set; int index; } TextureRef;    /* arguments of 800845c0 */
typedef struct { void *x0, *x4; TextureRef *ref; } TextureFile;    /* 8020e388, 8020e424 */

/* a model queued for drawing (800808b8 takes value and list; 80080474 draws it with colour and matrix) */
typedef struct { u8 r, g, b, a; } Colour;
typedef struct {
    int value, list;
    char *vtable;
    Colour colour;
    u8 x10;
    Mtx44 matrix;
} StaticModelInstance;

/* vtable 0x8031b6b0, 0x1188 bytes */
typedef struct {
    CharacterKind base;
    TextureFile textures;
    SkinMesh standard, shiney, third_mesh;    /* 800920dc constructs a third mesh but does not load it */
    Character *character;
    int type;
    ModelSet spear;    /* "spear\variation_2\" */
    u8 show_item;
    StaticModelInstance item;
} NemesisKind;

/* the class table and the five interface tables behind it */
static inline void SetVtable(CharacterKind *kind, char *vtable) {
    kind->vtable = vtable;
    kind->interfaces[0] = vtable + 8;
    kind->interfaces[1] = vtable + 0x14;
    kind->interfaces[2] = vtable + 0x20;
    kind->interfaces[3] = vtable + 0x2c;
    kind->interfaces[4] = vtable + 0x38;
}

extern char __vt__11NemesisKind[], D_80316c4c[];    /* class tables: NemesisKind, CharacterKind */
extern char D_80316cd0[], D_80316cc4[];    /* class tables of the item and of its base class */
extern void Free__13CharacterMeshFv(SkinMesh *);       /* frees a mesh */
extern void __dt__13CharacterMeshFv(SkinMesh *, int);  /* its destructor */
extern void Memory_Free(void *);           /* operator delete */
extern void __dt__8SkeletonFv(void *, int);      /* ~Skeleton */
extern void Release__11TextureFileFv(TextureFile *);
extern void __dt__14SharedTexturesFv(TextureFile *, int);

NemesisKind *__dt__11NemesisKindFv(NemesisKind *kind, short release) {
    SkinMesh *shadow, *second;
    if (kind != 0) {
        SetVtable(&kind->base, __vt__11NemesisKind);
        __dt__8SkeletonFv(kind->base.skeletons[0], 1);
        Free__13CharacterMeshFv(&kind->standard);
        Release__11TextureFileFv(&kind->textures);
        Free__13CharacterMeshFv(&kind->shiney);
        Free__13CharacterMeshFv(&kind->spear.standard);
        Free__13CharacterMeshFv(&kind->spear.shiney);
        Free__13CharacterMeshFv(&kind->spear.metallic);
        Free__13CharacterMeshFv(shadow = &kind->spear.shadow);
        Free__13CharacterMeshFv(second = &kind->spear.second);
        if (&kind->item != 0) {
            kind->item.vtable = D_80316cd0;
            if (&kind->item != 0) kind->item.vtable = D_80316cc4;
        }
        if (&kind->spear != 0) {
            if (shadow != 0) __dt__13CharacterMeshFv(shadow, -1);
            if (second != 0) __dt__13CharacterMeshFv(second, -1);
            __dt__13CharacterMeshFv(&kind->spear.metallic, -1);
            __dt__13CharacterMeshFv(&kind->spear.shiney, -1);
            __dt__13CharacterMeshFv(&kind->spear.standard, -1);
        }
        if (&kind->third_mesh != 0) __dt__13CharacterMeshFv(&kind->third_mesh, -1);
        __dt__13CharacterMeshFv(&kind->shiney, -1);
        __dt__13CharacterMeshFv(&kind->standard, -1);
        if (&kind->textures != 0) Release__11TextureFileFv(&kind->textures);
        __dt__14SharedTexturesFv(&kind->textures, 0);
        if (kind != 0) SetVtable(&kind->base, D_80316c4c);
        if (release > 0) Memory_Free(kind);
    }
    return kind;
}
