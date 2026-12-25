/* BeowulfKind_Draw @ 80093398  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80093398; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Draws Beowulf: the body (base class, 8009809c), then either the item (while its power is on or during activity 0xd0) or
   the axe. Vtable slot +0x54, the slot of the matched Draw of 0x8031b100 (80098864).
   BeowulfKind: 8005b5ac builds this class for character type 0x35 (CT_BEOWULF) only, and its constructor 80093604 loads
   from "DATA\CHR_MDLS\BEOWULF\".
   power_active, guard: names from character_hit_800468e0.h. visible: 800477d0 sets the bit from the frustum test of the
   bounding box. standard, shiney, metallic: the constructor loads these meshes from the files of those names. */
#include "match/ctx.h"
#include "include/shared/character.h"


typedef struct PlayerProgress PlayerProgress;
typedef struct { char p0[0x1c]; u8 power_active, guard; } PowerState;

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
    M44 matrix;
} StaticModelInstance;

/* base class of the kinds with one character, constructor 80097b68, vtable 0x8031b168 */
typedef struct {
    CharacterKind base;
    char p54[0xf44 - 0x54];
    int type, xf48;
    char pf4c[0xf58 - 0xf4c];
    Character *character;
} SingleCharacterKind;

/* vtable 0x8031b5e0, 0x1a34 bytes */
typedef struct {
    SingleCharacterKind single;
    ModelSet axe;    /* "axe\variation_1\" */
    StaticModelInstance item;
    u8 show_item;
} BeowulfKind;

extern TextureFile *sda_m7310;    /* "TEXTURE_EXTRAS" of the Spartan */
extern TextureRef *sda_m72d4;     /* "ENV.TM2" */
extern int sda_m7010;
extern Character *sda_m7708;      /* the player */
void Draw__19SingleCharacterKindFv(BeowulfKind *);
void TextureSet_Bind(void *, int);
u8 PlayerProgress_HasWeapon(PlayerProgress *, int);
void CharacterMesh_Draw(SkinMesh *, M44 *, int, int);
void CharacterMesh_DrawEnvMap(SkinMesh *, M44 *, int, int, int);

static inline void Bind(TextureRef *texture) { if (texture) TextureSet_Bind(texture->set, texture->index); }
static inline u8 HasPower(PowerState *power) {
    u8 rage = power->power_active;
    u8 guard = power->guard;
    u8 result = 0;
    if (rage || guard) result = 1;
    return result;
}
static inline void SetColour(Colour *to, Colour c) { to->r = c.r; to->g = c.g; to->b = c.b; to->a = c.a; }

void Draw__11BeowulfKindFv(BeowulfKind *kind) {
    if (!kind->single.character) return;
    Draw__19SingleCharacterKindFv(kind);
    if (!kind->single.character->flags233.b5) return;
    if (!kind->single.base.stone) Bind(sda_m7310->ref);
    if (sda_m7010 == 3 || !PlayerProgress_HasWeapon(sda_m7708->progress, 2)) {
        u8 show;
        Character *c;
        show = 1;
        c = kind->single.character;
        if (!HasPower(c->power) && c->activity.data.id != 0xd0) show = 0;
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
        M44 *bones;
        if (sda_m7010 != 3 && PlayerProgress_HasWeapon(sda_m7708->progress, 2)) return;
        bones = kind->single.character->anim.bone_matrices;
        if (kind->axe.standard.count) CharacterMesh_Draw(&kind->axe.standard, bones, 1, 0);
        if (kind->axe.shiney.count) CharacterMesh_Draw(&kind->axe.shiney, bones, 1, 0);
        if (kind->axe.second.count) CharacterMesh_Draw(&kind->axe.second, bones, 1, 0);
        if (kind->single.base.stone) return;
        Bind(sda_m72d4);
        bones = kind->single.character->anim.bone_matrices;
        if (kind->axe.shiney.count) CharacterMesh_DrawEnvMap(&kind->axe.shiney, bones, (u32)(kind->axe.gloss * 0xff) >> 7, 1, 0);
        bones = kind->single.character->anim.bone_matrices;
        if (kind->axe.metallic.count) CharacterMesh_DrawEnvMap(&kind->axe.metallic, bones, 0xff, 1, 0);
    }
}
