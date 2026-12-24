/* BeowulfKind_Draw @ 80093398  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80093398; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Draws Beowulf: the body (base class, 8009809c), then either the item (while its power is on or during activity 0xd0) or
   the axe. Vtable slot +0x54, the slot of the matched Draw of 0x8031b100 (80098864).
   BeowulfKind: 8005b5ac builds this class for character type 0x35 (CT_BEOWULF) only, and its constructor 80093604 loads
   from "DATA\CHR_MDLS\BEOWULF\".
   rage_mode, guard: names from character_hit_800468e0.h. visible: 800477d0 sets the bit from the frustum test of the
   bounding box. standard, shiney, metallic: the constructor loads these meshes from the files of those names. */
#include "match/ctx.h"

typedef struct { f32 m[4][4]; } Mtx44;

typedef struct PlayerProgress PlayerProgress;
typedef struct { char p0[0x1c]; u8 rage_mode, guard; } PowerState;
typedef struct {
    char p0[0xbc];
    PlayerProgress *progress;
    PowerState *power;
    char pc4[0x18c - 0xc4];
    Mtx44 *bone_matrices;
    char p190[0x233 - 0x190];
    u8 : 5, visible : 1, : 2;
    char p234[0x254 - 0x234];
    int activity_id;
} Character;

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

extern TextureFile *sda_m7310;    /* "TEXTURE_EXTRAS" of the Spartan */
extern TextureRef *sda_m72d4;     /* "ENV.TM2" */
extern int sda_m7010;
extern Character *sda_m7708;      /* the player */
void Draw__13Kind_8031B168Fv(BeowulfKind *);
void TextureSet_Bind(void *, int);
u8 PlayerProgress_HasWeapon(PlayerProgress *, int);
void fn_8020a9b8(SkinMesh *, Mtx44 *, int, int);
void fn_8020b398(SkinMesh *, Mtx44 *, int, int, int);

static inline void Bind(TextureRef *texture) { if (texture) TextureSet_Bind(texture->set, texture->index); }
static inline u8 HasPower(PowerState *power) {
    u8 rage = power->rage_mode;
    u8 guard = power->guard;
    u8 result = 0;
    if (rage || guard) result = 1;
    return result;
}
static inline void SetColour(Colour *to, Colour c) { to->r = c.r; to->g = c.g; to->b = c.b; to->a = c.a; }

void BeowulfKind_Draw(BeowulfKind *kind) {
    if (!kind->single.character) return;
    Draw__13Kind_8031B168Fv(kind);
    if (!kind->single.character->visible) return;
    if (!kind->single.base.stone) Bind(sda_m7310->ref);
    if (sda_m7010 == 3 || !PlayerProgress_HasWeapon(sda_m7708->progress, 2)) {
        u8 show;
        Character *c;
        show = 1;
        c = kind->single.character;
        if (!HasPower(c->power) && c->activity_id != 0xd0) show = 0;
        kind->show_item = show;
    } else {
        kind->show_item = 0;
    }
    if (kind->show_item) {
        Colour orange;
        orange.r = 0xff;
        orange.g = 0xc8;
        orange.b = 0x8c;
        orange.a = 0x80;
        SetColour(&kind->item.colour, orange);
    } else {
        Mtx44 *bones;
        if (sda_m7010 != 3 && PlayerProgress_HasWeapon(sda_m7708->progress, 2)) return;
        bones = kind->single.character->bone_matrices;
        if (kind->axe.standard.count) fn_8020a9b8(&kind->axe.standard, bones, 1, 0);
        if (kind->axe.shiney.count) fn_8020a9b8(&kind->axe.shiney, bones, 1, 0);
        if (kind->axe.second.count) fn_8020a9b8(&kind->axe.second, bones, 1, 0);
        if (kind->single.base.stone) return;
        Bind(sda_m72d4);
        bones = kind->single.character->bone_matrices;
        if (kind->axe.shiney.count) fn_8020b398(&kind->axe.shiney, bones, (u32)(kind->axe.gloss * 0xff) >> 7, 1, 0);
        bones = kind->single.character->bone_matrices;
        if (kind->axe.metallic.count) fn_8020b398(&kind->axe.metallic, bones, 0xff, 1, 0);
    }
}
