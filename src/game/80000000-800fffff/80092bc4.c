/* fn_80092bc4 @ 80092bc4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80092bc4; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Constructor: base class, class tables, empty meshes and item, then the shield, the sword and the item's model.
   CrassusKind: 8005b5ac builds this class for character type 0x10 (CT_CRASSUS) only, and its constructor 80092bc4 loads
   from "DATA\CHR_MDLS\CRASSUS\".
   Mesh names follow the files loaded into them. 80090cfc gives the two models published here to the player. */
#include "match/ctx.h"
#include "include/game_enums.h"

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

/* vtable 0x8031b648, 0x24b4 bytes */
typedef struct {
    Kind_8031B168 single;
    ModelSet shield;    /* "shield\variation_2\" */
    ModelSet sword;     /* "sword\variation_2\" */
    u8 show_item;
    Entry_800640a4 item;
} CrassusKind;

/* the files chosen for one weapon, as in 800910f0 and 8008e95c */
typedef struct { u8 x0, standard, shiney, metallic; char path[0x100]; u8 shadow, second; } Choice;
typedef struct { char name[0x118]; } FileName;    /* constructor 8008ed04 */
typedef struct { int value, list; } Model;
typedef struct { char p0[0x18]; char table[4]; } Models;

extern char D_80316cc4[], D_80316cd0[];    /* class tables of the item's base class and of the item */
extern Mtx44 D_8034c0fc;                   /* identity matrix and its guard, shared by the whole game */
extern s8 sda_m7939;
extern char D_80318280[][64];              /* model folder of each character type */
extern Models D_80359ce0;
extern void fn_8020c7f8(SkinMesh *);       /* constructor of a mesh */
extern void fn_8020c844(SkinMesh *, char *, int);    /* loads a mesh */
extern char *fn_802cd314(char *, const char *);      /* strcpy */
extern char *fn_802cd2a4(char *, const char *);      /* strcat */
extern void fn_8008ed04(FileName *, int, char *);
extern Model *fn_80062af0(void *, int);              /* Table_get_word */
extern char D_8031b648[];                  /* class table of CrassusKind */
extern ModelSet *sda_m730c;
extern ModelSet *sda_m7308;
extern u8 sda_m7eb0;                       /* Crassus still has his sword and shield (800928a0) */
extern void fn_80097b68(CrassusKind *, int type, int, int);    /* constructor of Kind_8031B168 */

/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f4320
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *const pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *const comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *const operatorName[4] = { "+", "-", "*", "/" };
/* text of the functions that come before this one in the file, in pool order from 0x802f44a9 */
static const char *const earlierText[13] = {
    "standard", "shiney", "metallic", "shadow", "body\\", "BONES.CAS", "GC_HW2_Release_Prefix.h", "TEXTURE",
    "TEXTURE_EXTRAS", "face", "SHA", ".cas", "spear\\variation_2\\",
};

/* the class table and the five interface tables behind it */
static inline void SetVtable(CharacterKind *kind, char *vtable) {
    kind->vtable = vtable;
    kind->interfaces[0] = vtable + 8;
    kind->interfaces[1] = vtable + 0x14;
    kind->interfaces[2] = vtable + 0x20;
    kind->interfaces[3] = vtable + 0x2c;
    kind->interfaces[4] = vtable + 0x38;
}

CrassusKind *fn_80092bc4(CrassusKind *kind) {
    FileName unused_name;
    Choice choice;
    char shield_file[0x80];
    char sword_file[0x80];
    fn_80097b68(kind, CT_CRASSUS, 1, 0);
    SetVtable(&kind->single.base, D_8031b648);
    kind->shield.on = 0;
    fn_8020c7f8(&kind->shield.standard);
    fn_8020c7f8(&kind->shield.shiney);
    fn_8020c7f8(&kind->shield.metallic);
    fn_8020c7f8(&kind->shield.second);
    fn_8020c7f8(&kind->shield.shadow);
    kind->sword.on = 0;
    fn_8020c7f8(&kind->sword.standard);
    fn_8020c7f8(&kind->sword.shiney);
    fn_8020c7f8(&kind->sword.metallic);
    fn_8020c7f8(&kind->sword.second);
    fn_8020c7f8(&kind->sword.shadow);
    kind->item.vtable = D_80316cc4;
    kind->item.value = 0;
    kind->item.vtable = D_80316cd0;
    if (!sda_m7939) {
        D_8034c0fc.m[0][0] = 1.0f;
        D_8034c0fc.m[0][1] = 0.0f;
        D_8034c0fc.m[0][2] = 0.0f;
        D_8034c0fc.m[0][3] = 0.0f;
        D_8034c0fc.m[1][0] = 0.0f;
        D_8034c0fc.m[1][1] = 1.0f;
        D_8034c0fc.m[1][2] = 0.0f;
        D_8034c0fc.m[1][3] = 0.0f;
        D_8034c0fc.m[2][0] = 0.0f;
        D_8034c0fc.m[2][1] = 0.0f;
        D_8034c0fc.m[2][2] = 1.0f;
        D_8034c0fc.m[2][3] = 0.0f;
        D_8034c0fc.m[3][0] = 0.0f;
        D_8034c0fc.m[3][1] = 0.0f;
        D_8034c0fc.m[3][2] = 0.0f;
        D_8034c0fc.m[3][3] = 1.0f;
        sda_m7939 = 1;
    }
    kind->item.matrix = D_8034c0fc;
    kind->item.x10 = 0;
    kind->item.colour.r = 0xff;
    kind->item.colour.g = 0xff;
    kind->item.colour.b = 0xff;
    kind->item.colour.a = 0xff;
    fn_8008ed04(&unused_name, 0, D_80318280[0]);
    choice.x0 = 0;
    choice.standard = 1;
    choice.shiney = 200;
    choice.metallic = 0;
    choice.shadow = 1;
    choice.second = 0;
    fn_802cd314(choice.path, D_80318280[0]);
    fn_802cd2a4(choice.path, "shield\\variation_2\\");
    if (choice.standard) {
        fn_802cd314(shield_file, choice.path);
        fn_802cd2a4(shield_file, "standard");
        fn_8020c844(&kind->shield.standard, shield_file, 0);
        kind->shield.on = 1;
    }
    if (choice.second) {
        fn_802cd314(shield_file, choice.path);
        fn_802cd2a4(shield_file, "standard");
        fn_8020c844(&kind->shield.second, shield_file, 0);
        kind->shield.on = 1;
    }
    if (choice.shiney) {
        kind->shield.gloss = choice.shiney;
        fn_802cd314(shield_file, choice.path);
        fn_802cd2a4(shield_file, "shiney");
        fn_8020c844(&kind->shield.shiney, shield_file, 1);
        kind->shield.on = 1;
    }
    if (choice.metallic) {
        fn_802cd314(shield_file, choice.path);
        fn_802cd2a4(shield_file, "metallic");
        fn_8020c844(&kind->shield.metallic, shield_file, 0);
        kind->shield.on = 1;
    }
    if (choice.shadow && kind->shield.on) {
        fn_802cd314(shield_file, choice.path);
        fn_802cd2a4(shield_file, "shadow");
        fn_8020c844(&kind->shield.shadow, shield_file, 0);
    }
    fn_802cd314(choice.path, D_80318280[0]);
    fn_802cd2a4(choice.path, "sword\\variation_2\\");
    if (choice.standard) {
        fn_802cd314(sword_file, choice.path);
        fn_802cd2a4(sword_file, "standard");
        fn_8020c844(&kind->sword.standard, sword_file, 0);
        kind->sword.on = 1;
    }
    if (choice.second) {
        fn_802cd314(sword_file, choice.path);
        fn_802cd2a4(sword_file, "standard");
        fn_8020c844(&kind->sword.second, sword_file, 0);
        kind->sword.on = 1;
    }
    if (choice.shiney) {
        kind->sword.gloss = choice.shiney;
        fn_802cd314(sword_file, choice.path);
        fn_802cd2a4(sword_file, "shiney");
        fn_8020c844(&kind->sword.shiney, sword_file, 1);
        kind->sword.on = 1;
    }
    if (choice.metallic) {
        fn_802cd314(sword_file, choice.path);
        fn_802cd2a4(sword_file, "metallic");
        fn_8020c844(&kind->sword.metallic, sword_file, 0);
        kind->sword.on = 1;
    }
    if (choice.shadow && kind->sword.on) {
        fn_802cd314(sword_file, choice.path);
        fn_802cd2a4(sword_file, "shadow");
        fn_8020c844(&kind->sword.shadow, sword_file, 0);
    }
    sda_m730c = &kind->sword;
    sda_m7308 = &kind->shield;
    kind->show_item = 0;
    {
        Model *model = fn_80062af0(D_80359ce0.table, 0x23);
        kind->item.value = model->value;
        kind->item.list = model->list;
    }
    kind->item.x10 = 1;
    sda_m7eb0 = 1;
    return kind;
}
