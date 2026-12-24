/* BeowulfKind_dtor @ 80093974  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80093974; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Destructor (vtable slot +0x44): sets the tables of the class, frees the meshes, destroys the members and the base class
   and frees the object when the second argument asks for it.
   BeowulfKind: 8005b5ac builds this class for character type 0x35 (CT_BEOWULF) only, and its constructor 80093604 loads
   from "DATA\CHR_MDLS\BEOWULF\". */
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
} Entry_800640a4;

/* base class of the kinds with one character, constructor 80097b68, vtable 0x8031b168 */
typedef struct {
    CharacterKind base;
    char p54[0xf44 - 0x54];
    int type, xf48;
    char pf4c[0xf58 - 0xf4c];
    Character *character;
} Kind_8031B168;

/* vtable 0x8031b5e0, 0x1a34 bytes */
typedef struct {
    Kind_8031B168 single;
    ModelSet axe;    /* "axe\variation_1\" */
    Entry_800640a4 item;
    u8 show_item;
} BeowulfKind;

/* the class table and the five interface tables behind it */
static inline void SetVtable(CharacterKind *kind, char *vtable) {
    kind->vtable = vtable;
    kind->interfaces[0] = vtable + 8;
    kind->interfaces[1] = vtable + 0x14;
    kind->interfaces[2] = vtable + 0x20;
    kind->interfaces[3] = vtable + 0x2c;
    kind->interfaces[4] = vtable + 0x38;
}

extern char D_8031b5e0[];                  /* class table of BeowulfKind */
extern char D_80316cd0[], D_80316cc4[];    /* class tables of the item and of its base class */
extern void f__13Grid_8020d9e8Fv(SkinMesh *);       /* frees a mesh */
extern void __dt__13Grid_8020d9e8Fv(SkinMesh *, int);  /* its destructor */
extern void fn_80268d78(void *);           /* operator delete */
extern void __dt__11Dd_8031b168Fv(Kind_8031B168 *, int);    /* ~Kind_8031B168 */

BeowulfKind *BeowulfKind_dtor(BeowulfKind *kind, short release) {
    SkinMesh *shadow, *second;
    if (kind != 0) {
        SetVtable(&kind->single.base, D_8031b5e0);
        f__13Grid_8020d9e8Fv(&kind->axe.standard);
        f__13Grid_8020d9e8Fv(&kind->axe.shiney);
        f__13Grid_8020d9e8Fv(&kind->axe.metallic);
        f__13Grid_8020d9e8Fv(shadow = &kind->axe.shadow);
        f__13Grid_8020d9e8Fv(second = &kind->axe.second);
        if (&kind->item != 0) {
            kind->item.vtable = D_80316cd0;
            if (&kind->item != 0) kind->item.vtable = D_80316cc4;
        }
        if (&kind->axe != 0) {
            if (shadow != 0) __dt__13Grid_8020d9e8Fv(shadow, -1);
            if (second != 0) __dt__13Grid_8020d9e8Fv(second, -1);
            __dt__13Grid_8020d9e8Fv(&kind->axe.metallic, -1);
            __dt__13Grid_8020d9e8Fv(&kind->axe.shiney, -1);
            __dt__13Grid_8020d9e8Fv(&kind->axe.standard, -1);
        }
        __dt__11Dd_8031b168Fv(&kind->single, 0);
        if (release > 0) fn_80268d78(kind);
    }
    return kind;
}
