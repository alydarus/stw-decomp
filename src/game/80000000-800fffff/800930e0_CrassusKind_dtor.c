/* CrassusKind_dtor @ 800930e0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800930e0; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Destructor (vtable slot +0x44): sets the tables of the class, frees the meshes, destroys the members and the base class
   and frees the object when the second argument asks for it.
   CrassusKind: 8005b5ac builds this class for character type 0x10 (CT_CRASSUS) only, and its constructor 80092bc4 loads
   from "DATA\CHR_MDLS\CRASSUS\". */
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

/* a model queued for drawing (800808b8 takes value and list; 80080474 draws it with colour and matrix) */
typedef struct { u8 r, g, b, a; } Colour;
typedef struct {
    int value, list;
    char *vtable;
    Colour colour;
    u8 x10;
    Mtx44 matrix;
} StaticModelInstance;

/* base class of the kinds with one character, constructor 80097b68, vtable 0x8031b168 */
typedef struct {
    CharacterKind base;
    char p54[0xf44 - 0x54];
    int type, xf48;
    char pf4c[0xf58 - 0xf4c];
    Character *character;
} SingleCharacterKind;

/* vtable 0x8031b648, 0x24b4 bytes */
typedef struct {
    SingleCharacterKind single;
    ModelSet shield;    /* "shield\variation_2\" */
    ModelSet sword;     /* "sword\variation_2\" */
    u8 show_item;
    StaticModelInstance item;
} CrassusKind;

/* the class table and the five interface tables behind it */
static inline void SetVtable(CharacterKind *kind, char *vtable) {
    kind->vtable = vtable;
    kind->interfaces[0] = vtable + 8;
    kind->interfaces[1] = vtable + 0x14;
    kind->interfaces[2] = vtable + 0x20;
    kind->interfaces[3] = vtable + 0x2c;
    kind->interfaces[4] = vtable + 0x38;
}

extern char __vt__11CrassusKind[];                  /* class table of CrassusKind */
extern char D_80316cd0[], D_80316cc4[];    /* class tables of the item and of its base class */
extern void Free__13CharacterMeshFv(SkinMesh *);       /* frees a mesh */
extern void __dt__13CharacterMeshFv(SkinMesh *, int);  /* its destructor */
extern void Memory_Free(void *);           /* operator delete */
extern void __dt__19SingleCharacterKindFv(SingleCharacterKind *, int);    /* ~SingleCharacterKind */

CrassusKind *__dt__11CrassusKindFv(CrassusKind *kind, short release) {
    SkinMesh *sword_shadow, *sword_second, *shield_shadow, *shield_second;
    if (kind != 0) {
        SetVtable(&kind->single.base, __vt__11CrassusKind);
        Free__13CharacterMeshFv(&kind->shield.standard);
        Free__13CharacterMeshFv(&kind->shield.shiney);
        Free__13CharacterMeshFv(&kind->shield.metallic);
        Free__13CharacterMeshFv(shield_shadow = &kind->shield.shadow);
        Free__13CharacterMeshFv(shield_second = &kind->shield.second);
        Free__13CharacterMeshFv(&kind->sword.standard);
        Free__13CharacterMeshFv(&kind->sword.shiney);
        Free__13CharacterMeshFv(&kind->sword.metallic);
        Free__13CharacterMeshFv(sword_shadow = &kind->sword.shadow);
        Free__13CharacterMeshFv(sword_second = &kind->sword.second);
        if (&kind->item != 0) {
            kind->item.vtable = D_80316cd0;
            if (&kind->item != 0) kind->item.vtable = D_80316cc4;
        }
        if (&kind->sword != 0) {
            if (sword_shadow != 0) __dt__13CharacterMeshFv(sword_shadow, -1);
            if (sword_second != 0) __dt__13CharacterMeshFv(sword_second, -1);
            __dt__13CharacterMeshFv(&kind->sword.metallic, -1);
            __dt__13CharacterMeshFv(&kind->sword.shiney, -1);
            __dt__13CharacterMeshFv(&kind->sword.standard, -1);
        }
        if (&kind->shield != 0) {
            if (shield_shadow != 0) __dt__13CharacterMeshFv(shield_shadow, -1);
            if (shield_second != 0) __dt__13CharacterMeshFv(shield_second, -1);
            __dt__13CharacterMeshFv(&kind->shield.metallic, -1);
            __dt__13CharacterMeshFv(&kind->shield.shiney, -1);
            __dt__13CharacterMeshFv(&kind->shield.standard, -1);
        }
        __dt__19SingleCharacterKindFv(&kind->single, 0);
        if (release > 0) Memory_Free(kind);
    }
    return kind;
}
