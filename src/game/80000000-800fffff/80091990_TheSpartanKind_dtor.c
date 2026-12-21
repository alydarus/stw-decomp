/* TheSpartanKind_dtor @ 80091990  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80091990; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Destructor (vtable slot +0x44): sets the tables of the class, frees textures, meshes and skeletons, destroys the members,
   sets the tables of the base class (0x80316c4c) and frees the object when the second argument asks for it.
   TheSpartanKind: 8005b5ac builds this class for character type 0 (CT_THE_SPARTAN) only, and its constructor 800910f0 loads
   "DATA\CHR_MDLS\SPARTAN\". */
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
} Entry_800640a4;

/* constructor 8009171c (ItemList) */
typedef struct {
    Mtx44 *bones;
    u8 any_shown;
    Entry_800640a4 items[8];
    u8 shown[8];
    u8 loaded[8];
} ItemList;

typedef struct { void *x0, *x4; u32 count; } FaceSet;    /* 80273660; loaded from the file "face" */
typedef struct { int *count; } CountedRef;
/* the kind of CT_THE_SPARTAN, constructor 800910f0, vtable 0x8031b098, 0x5b64 bytes */
typedef struct {
    CharacterKind base;
    ModelSet parts[8];
    Character *character;
    TextureFile textures;
    CountedRef *counted_ref;
    SkinMesh standard, shiney;
    u8 gloss, face_animated;
    FaceSet faces;
    ItemList items;
    void *colour_entry;
} TheSpartanKind;

/* the class table and the five interface tables behind it */
static inline void SetVtable(CharacterKind *kind, char *vtable) {
    kind->vtable = vtable;
    kind->interfaces[0] = vtable + 8;
    kind->interfaces[1] = vtable + 0x14;
    kind->interfaces[2] = vtable + 0x20;
    kind->interfaces[3] = vtable + 0x2c;
    kind->interfaces[4] = vtable + 0x38;
}

extern char D_8031b098[], D_80316c4c[];    /* class tables: TheSpartanKind, CharacterKind */
extern TextureFile *sda_m7310;             /* "TEXTURE_EXTRAS" */
extern void fn_8003ba70(void *, int);      /* ~Skeleton */
extern void fn_8020da30(SkinMesh *);       /* frees a mesh */
extern void fn_8020d9e8(SkinMesh *, int);  /* its destructor */
extern void fn_8020e424(TextureFile *);
extern void fn_80097ac0(void *, int);
extern void fn_80268d78(void *);           /* operator delete */
extern void fn_8027339c(FaceSet *);
extern void fn_80273660(FaceSet *, int);
extern void __destroy_arr(void *, void *, int, int);
extern void fn_800640a4(void);             /* ~Entry_800640a4 */
extern void fn_80098908(void);             /* ~ModelSet */

TheSpartanKind *TheSpartanKind_dtor(TheSpartanKind *kind, short release) {
    if (kind != 0) {
        TextureFile *extras;
        CountedRef *ref;
        unsigned int i;
        signed char j;
        SetVtable(&kind->base, D_8031b098);
        fn_8020e424(&kind->textures);
        fn_8020e424(sda_m7310);
        if (sda_m7310 != 0) {
            extras = sda_m7310;
            fn_8020e424(extras);
            fn_80268d78(extras);
        }
        if ((ref = kind->counted_ref) != 0) {
            if (ref != 0) {
                int *count = ref->count;
                if (count != 0) *count = *count - 1;
                fn_80268d78(ref);
            }
            kind->counted_ref = 0;
        }
        for (i = 0; i < 8; i++) {
            fn_8020da30(&kind->parts[i].standard);
            fn_8020da30(&kind->parts[i].shiney);
            fn_8020da30(&kind->parts[i].metallic);
            fn_8020da30(&kind->parts[i].shadow);
            fn_8020da30(&kind->parts[i].second);
        }
        fn_8020da30(&kind->standard);
        fn_8020da30(&kind->shiney);
        for (j = 0; j < 10; j++) {
            if (kind->base.skeletons[j] != 0) fn_8003ba70(kind->base.skeletons[j], 1);
        }
        fn_8027339c(&kind->faces);
        if (&kind->items != 0) __destroy_arr(kind->items.items, fn_800640a4, sizeof(Entry_800640a4), 8);
        fn_80273660(&kind->faces, -1);
        if (&kind->standard != 0) {
            fn_8020d9e8(&kind->shiney, -1);
            fn_8020d9e8(&kind->standard, -1);
        }
        if (&kind->textures != 0) fn_8020e424(&kind->textures);
        __destroy_arr(kind->parts, fn_80098908, sizeof(ModelSet), 8);
        fn_80097ac0(kind->parts, 0);
        if (kind != 0) SetVtable(&kind->base, D_80316c4c);
        if (release > 0) fn_80268d78(kind);
    }
    return kind;
}
