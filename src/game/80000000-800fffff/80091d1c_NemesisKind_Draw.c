/* NemesisKind_Draw @ 80091d1c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80091d1c; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Draws Nemesis: the body, then either the item (while its power is on or during activity 0x26) or the spear, then the
   shiney layer of the body. Vtable slot +0x54, the slot of the matched Draw of 0x8031b100 (80098864).
   NemesisKind: 8005b5ac builds this class for character type 0x38 (CT_NEMESIS) only, and its constructor 800920dc loads
   from "DATA\CHR_MDLS\NEMESIS\".
   power_active, guard: names from character_hit_800468e0.h. visible: 800477d0 sets the bit from the frustum test of the
   bounding box. standard, shiney, metallic: the constructor loads these meshes from the files of those names. */
#include "match/ctx.h"

typedef struct { f32 m[4][4]; } Mtx44;

typedef struct PlayerProgress PlayerProgress;
typedef struct { char p0[0x1c]; u8 power_active, guard; } PowerState;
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
    char p258[0xe40 - 0x258];
    char lighting[0x14];    /* 800e1fa8 calls 8020bebc and 8020c0c4 */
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
} StaticModelInstance;

/* vtable 0x8031b6b0, 0x1188 bytes */
typedef struct {
    CharacterKind base;
    TextureFile textures;
    SkinMesh standard, shiney, x490;
    Character *character;
    int type;
    ModelSet spear;    /* "spear\variation_2\" */
    u8 show_item;
    StaticModelInstance item;
} NemesisKind;

extern TextureFile *sda_m72d8;    /* "DATA\CHR_MDLS\STONE\STONE" */
extern TextureFile *sda_m7310;    /* "TEXTURE_EXTRAS" of the Spartan */
extern TextureRef *sda_m72d4;     /* "ENV.TM2" */
extern int sda_m7010;
extern Character *sda_m7708;      /* the player */
extern int sda_m7300;             /* gloss of the shiney layer, set to 200 once */
extern signed char sda_m72fc, sda_m72fa;
extern u8 sda_m72fb;
void TextureSet_Bind(void *, int);
void CharacterLighting_Apply(void *, int);
void CharacterMesh_Draw(SkinMesh *, Mtx44 *, int, int);
void CharacterMesh_DrawEnvMap(SkinMesh *, Mtx44 *, int, int, int);
u8 PlayerProgress_HasWeapon(PlayerProgress *, int);

void Draw__11NemesisKindFv(NemesisKind *kind) {
    u8 rage;
    u8 guard;
    TextureRef *texture;
    Mtx44 *bones;
    if (kind->character && kind->character->visible) {
        if (kind->base.stone) {
            texture = sda_m72d8->ref;
            if (texture) TextureSet_Bind(texture->set, texture->index);
        } else {
            texture = kind->textures.ref;
            if (texture) TextureSet_Bind(texture->set, texture->index);
        }
        CharacterLighting_Apply(kind->character->lighting, 0);
        CharacterMesh_Draw(&kind->standard, kind->character->bone_matrices, 1, 0);
        CharacterMesh_Draw(&kind->shiney, kind->character->bone_matrices, 1, 0);
        rage = 0;
        if (kind->base.stone == 0 && kind->character->power->power_active) rage = 1;
        guard = kind->character->power->guard;
        if (sda_m7010 == 3 || !PlayerProgress_HasWeapon(sda_m7708->progress, 1)) {
            u8 show = 1;
            u8 powered = 0;
            if (rage || guard) powered = 1;
            if (!powered && kind->character->activity_id != 0x26) show = 0;
            kind->show_item = show;
        } else {
            kind->show_item = 0;
        }
        if (kind->show_item) {
            Colour orange, c;
            orange.r = 0xff;
            orange.g = 0xc8;
            orange.b = 0x8c;
            orange.a = 0x80;
            c = orange;
            kind->item.colour.r = c.r;
            kind->item.colour.g = c.g;
            kind->item.colour.b = c.b;
            kind->item.colour.a = c.a;
        } else if (sda_m7010 == 3 || !PlayerProgress_HasWeapon(sda_m7708->progress, 1)) {
            if (kind->base.stone == 0) {
                texture = sda_m7310->ref;
                if (texture) TextureSet_Bind(texture->set, texture->index);
            }
            bones = kind->character->bone_matrices;
            if (kind->spear.standard.count) CharacterMesh_Draw(&kind->spear.standard, bones, 1, 0);
            if (kind->spear.shiney.count) CharacterMesh_Draw(&kind->spear.shiney, bones, 1, 0);
            if (kind->spear.second.count) CharacterMesh_Draw(&kind->spear.second, bones, 1, 0);
            if (kind->base.stone == 0) {
                texture = sda_m72d4;
                if (texture) TextureSet_Bind(texture->set, texture->index);
                bones = kind->character->bone_matrices;
                if (kind->spear.shiney.count) CharacterMesh_DrawEnvMap(&kind->spear.shiney, bones, (u32)(kind->spear.gloss * 0xff) >> 7, 1, 0);
                bones = kind->character->bone_matrices;
                if (kind->spear.metallic.count) CharacterMesh_DrawEnvMap(&kind->spear.metallic, bones, 0xff, 1, 0);
            }
        }
        if (kind->base.stone == 0) {
            if (sda_m72fc == 0) {
                sda_m7300 = 200;
                sda_m72fc = 1;
            }
            if (sda_m72fa == 0) {
                sda_m72fb = 1;
                sda_m72fa = 1;
            }
            if (kind->base.stone) {
                texture = sda_m72d8->ref;
                if (texture) TextureSet_Bind(texture->set, texture->index);
            } else {
                texture = kind->textures.ref;
                if (texture) TextureSet_Bind(texture->set, texture->index);
            }
            texture = sda_m72d4;
            if (texture) TextureSet_Bind(texture->set, texture->index);
            if (sda_m72fb) CharacterMesh_DrawEnvMap(&kind->shiney, kind->character->bone_matrices, (u32)(sda_m7300 * 0xff) >> 7, 1, 0);
        }
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, progress, Shared_Character, progress) && AT(Character, power, Shared_Character, power) && AT(Character, bone_matrices, Shared_Character, anim.bone_matrices) &&
    AFTER(Character, p190, Shared_Character, flags233) && AT(Character, activity_id, Shared_Character, activity.data.id) && AT(Character, lighting, Shared_Character, highlights));
