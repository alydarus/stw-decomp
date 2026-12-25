/* character_kind.h - the "kind" classes: one object per character type, holding its skeletons, meshes and textures and
 * drawing every character of that type (C view; the C++ Draw / Add functions keep their own class declarations).
 * 8005b5ac builds them by CharacterType (game_enums.h); class names from those types. The base is constructed by 8008e79c.
 * Member names come from the files each constructor loads ("standard", "shiney", "metallic", "shadow", "wings", "extras",
 * "face", "spear\variation_2\" ...) and from the matched destructors and Draw functions of the same classes (800925ac,
 * 800930e0, 80093974, 80093d94, 80095750, 800970b4, 80095fec, 8009744c, 8009809c). group: the third constructor
 * argument, passed on by 8018a4c8. stone: set by 8008e85c when 8005c4a4 turns the kind to stone. */
#ifndef MATCH_CHARACTER_KIND_H
#define MATCH_CHARACTER_KIND_H

#include "match/ctx.h"

typedef struct { f32 m[4][4]; } Mtx44;

/* base class of all kinds */
typedef struct {
    void *skeletons[10];
    u8 skeleton_count;
    char p29[3];
    char *interfaces[5];
    f32 size[3];
    u8 x4c, stone;
    char *vtable;
} CharacterKind;

typedef struct { u16 count, x2; u32 x4[0x85]; } SkinMesh;    /* 0x218 bytes, loaded by 8020c844 */
typedef struct { char p0[0xee4]; } LodMeshes;                /* constructor 8020e104, loaded by 8020daf8 */
typedef struct { void *set; int index; } TextureRef;         /* arguments of 800845c0 */
typedef struct { void *file, *buffer; TextureRef *ref; } TextureFile;    /* loaded by 8020e388, freed by 8020e424 */
typedef struct { void *x0, *x4; u32 count; } FaceSet;        /* loaded from the file "face" by 802731e8 */
typedef struct { void *first, *last; int count; } CharacterList;

/* the meshes of one weapon, named after their files */
typedef struct {
    u8 on;
    SkinMesh standard, shiney, metallic, second;
    u8 gloss;
    SkinMesh shadow;
} ModelSet;

/* which files of a model set exist (8008ed04 / 8008e920 fill it; the constructors load one mesh per set byte) */
typedef struct {
    u8 x0, standard, shiney, metallic;    /* shiney: also the gloss of the set */
    char path[0x100];
    u8 shadow, second;
} ModelChoice;

/* a model queued for drawing (800808b8 takes value and list; 80080474 draws it with colour and matrix) */
typedef struct { u8 r, g, b, a; } Colour;
typedef struct {
    int value, list;
    char *vtable;
    Colour colour;
    u8 x10;    /* set once value and list are filled in */
    Mtx44 matrix;
} StaticModelInstance;

/* the kinds with one character and LOD meshes, constructor 80097b68, vtable 0x8031b168; base part of Crassus and Beowulf */
typedef struct {
    CharacterKind base;
    LodMeshes meshes;
    TextureFile textures;
    int type, group;
    FaceSet face;
    void *character;
} SingleCharacterKind;

typedef struct {    /* CT_CASTOR, vtable 0x8031b100, constructor 80098304 */
    SingleCharacterKind single;
    SkinMesh spears[3];    /* "spear0" to "spear2" */
} CastorKind;

typedef struct {    /* CT_THE_SPARTAN, vtable 0x8031b098, constructor 800910f0 */
    CharacterKind base;
    ModelSet parts[8];
    void *character;
    TextureFile textures;
    int **environment;    /* counted reference, given up by the destructor 80091990 */
    SkinMesh standard, shiney;
    u8 gloss, face_animated;
    FaceSet face;
    char item_list[8];    /* the head of the ItemList (constructor 8009171c) that items and the bytes behind it belong to */
    StaticModelInstance items[8];
    char p5b50[0x10];
    void *colour_entry;   /* 80091bb4 */
} TheSpartanKind;

typedef struct {    /* CT_NEMESIS, vtable 0x8031b6b0 */
    CharacterKind base;
    TextureFile textures;
    SkinMesh standard, shiney, third_mesh;    /* 800920dc constructs a third mesh but does not load it */
    void *character;
    int type;
    ModelSet spear;
    u8 show_item;
    StaticModelInstance item;
} NemesisKind;

typedef struct {    /* CT_CRASSUS, vtable 0x8031b648 */
    SingleCharacterKind single;
    ModelSet shield, sword;
    u8 show_item;
    StaticModelInstance item;
} CrassusKind;

typedef struct {    /* CT_BEOWULF, vtable 0x8031b5e0 */
    SingleCharacterKind single;
    ModelSet axe;
    StaticModelInstance item;
    u8 show_item;
} BeowulfKind;

typedef struct {    /* every type without a class of its own, vtable 0x8031b578 */
    CharacterKind base;
    int shared_textures;    /* SharedTextures_ctor (80093b04) */
    CharacterList list;
    int type, group;
} DefaultKind;
typedef DefaultKind StoneKind;    /* CT_STONE_CHARACTER, vtable 0x8031b510: adds no members (800942a0, 0x6c bytes at 8005b5ac) */

typedef struct {    /* CT_HYDRA*, vtable 0x8031b4a8 */
    CharacterKind base;
    CharacterList list;
    SkinMesh mesh;
    int type;
} HydraKind;

typedef struct {    /* CT_DUMMY_COLLISION*, vtable 0x8031b440 */
    CharacterKind base;
    SkinMesh mesh;
    int group;
    CharacterList list;
    int type;
} DummyCollisionKind;

typedef struct {    /* CT_MINOTAUR, vtable 0x8031b3d8 */
    CharacterKind base;
    TextureFile textures;
    SkinMesh standard, shiney, shadow;
    void *character;
    int type;
} MinotaurKind;

typedef struct {    /* CT_CYCLOPS, vtable 0x8031b370 */
    CharacterKind base;
    void *character;
    SkinMesh mesh;
    TextureFile textures;
    int type;
} CyclopsKind;

typedef struct {    /* CT_MEDUSA_SNAKES, vtable 0x8031b308 */
    CharacterKind base;
    TextureFile textures;
    LodMeshes meshes;
    int type;
    CharacterList list;
} MedusaSnakesKind;

typedef struct {    /* CT_LADON, vtable 0x8031b2a0 */
    CharacterKind base;
    TextureFile textures, wing_textures;
    SkinMesh mesh, wing_mesh;
    void *character;
    int type;
} LadonKind;

typedef struct {    /* CT_ARES, vtable 0x8031b238 */
    CharacterKind base;
    TextureFile body, extras;
    SkinMesh body_standard, extras_standard, body_shiney, extras_shiney, shadow;
    void *characters[5];
    int type;
    u8 count;
    u8 glow_on;
    StaticModelInstance glow;
} AresKind;

typedef struct {    /* CT_TALOS, vtable 0x8031b1d0 */
    CharacterKind base;
    void *character;
    int type;
    SkinMesh mesh[2];
    SkinMesh third_mesh;
    TextureFile textures[2];
    int group;
    ModelChoice display_attributes;    /* filled by DisplayAttributes_Load (80097504, 8008ea34) */
} TalosKind;

/* the class table and the five interface tables behind it (the same helper as in the destructors, 800925ac) */
static inline void SetVtable(CharacterKind *kind, char *vtable) {
    kind->vtable = vtable;
    kind->interfaces[0] = vtable + 8;
    kind->interfaces[1] = vtable + 0x14;
    kind->interfaces[2] = vtable + 0x20;
    kind->interfaces[3] = vtable + 0x2c;
    kind->interfaces[4] = vtable + 0x38;
}

#endif
