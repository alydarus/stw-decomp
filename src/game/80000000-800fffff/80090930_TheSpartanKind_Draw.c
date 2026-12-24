/* TheSpartanKind_Draw @ 80090930  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80090930; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Draws the Spartan: the body textures, the two body layers, the face with its weights (random where the animation has no
   value), then the models of the weapon in use and of what goes in the other hand. Both model pointers are read again from
   the stack before their second layer (80090be8 and 80090c90), as in the original.
   TheSpartanKind: 8005b5ac builds this class for character type 0 (CT_THE_SPARTAN) only, and its constructor 800910f0 loads
   "DATA\CHR_MDLS\SPARTAN\".
   Draw is vtable slot +0x54, the slot of the matched Draw of 0x8031b100 (80098864). */
#include "match/ctx.h"

typedef struct { f32 m[4][4]; } Mtx44;

/* Character fields from character_generated.h. 8003f468 reads the weights used by 802733ec.
   timers: 80055858 counts down six floats at +0x8..+0x1c, 80055c1c adds 30 to the third. visible: 800477d0 sets
   the bit from the frustum test of the bounding box. */
typedef struct { u32 count; } FaceAnim;    /* its weights at a given time: 8003f468 */
typedef struct { char p0[0x620]; FaceAnim *face_anim; } Skeleton;
typedef struct { char p0[8]; f32 timers[6]; } PlayerProgress;
typedef struct {
    char p0[0xbc];
    PlayerProgress *progress;
    char pc0[0x188 - 0xc0];
    Skeleton *skeleton;
    Mtx44 *bone_matrices;
    char p190[0x198 - 0x190];
    f32 anim_time;
    char p19c[0x233 - 0x19c];
    u8 : 5, visible : 1, : 2;
    char p234[0x5f4 - 0x234];
    int weapon_kind;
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

typedef struct { void *x0, *x4; u32 count; } FaceSet;    /* 80273660; loaded from the file "face" */
/* the kind of CT_THE_SPARTAN, constructor 800910f0, vtable 0x8031b098, 0x5b64 bytes */
typedef struct {
    CharacterKind base;
    ModelSet parts[8];
    Character *character;
    TextureFile textures;
    void *x5464;
    SkinMesh standard, shiney;
    u8 gloss, face_animated;
    FaceSet faces;
} TheSpartanKind;

extern TextureFile *sda_m72d8;    /* "DATA\CHR_MDLS\STONE\STONE" */
extern TextureFile *sda_m7310;    /* "TEXTURE_EXTRAS" */
extern TextureRef *sda_m72d4;     /* "ENV.TM2" */
extern int sda_m662c;             /* random seed */
extern f32 D_8031b068[];          /* face weights */
void TextureSet_Bind(void *, int);
void TheSpartanKind_SelectHeldModels(TheSpartanKind *, int, ModelSet **, ModelSet **);
void fn_8020a9b8(SkinMesh *, Mtx44 *, int, int);
void fn_8020b398(SkinMesh *, Mtx44 *, u32, int, int);
f32 *AnimClip_SampleByteTracks(FaceAnim *, f32);
int Random_next(int *);
f32 Random_float(int *);
void fn_802733ec(FaceSet *, Mtx44 *, f32 *, int);

static inline Mtx44 *Bones(Character *c) { return c->bone_matrices; }

void Draw__14TheSpartanKindFv(TheSpartanKind *kind) {
    TextureRef *texture;
    int weapon;
    u8 has_face;
    ModelSet *side;
    ModelSet *main;
    FaceAnim *face;
    f32 *src;
    int lim;
    u32 cnt;
    Mtx44 *bones;
    Mtx44 *side_bones;
    u32 i;
    if (kind->character == 0) return;
    if (kind->character->progress->timers[2] > 0.0f) return;
    if (!kind->character->visible) return;
    if (kind->base.stone) {
        texture = sda_m72d8->ref;
        if (texture) TextureSet_Bind(texture->set, texture->index);
    } else {
        texture = kind->textures.ref;
        if (texture) TextureSet_Bind(texture->set, texture->index);
    }
    weapon = kind->character->weapon_kind;
    side = 0;
    main = 0;
    TheSpartanKind_SelectHeldModels(kind, weapon, &main, &side);
    texture = sda_m72d4;
    if (texture) TextureSet_Bind(texture->set, texture->index);
    face = kind->character->skeleton->face_anim;
    has_face = kind->face_animated = (face ? face->count : 0) != 0;
    bones = Bones(kind->character);
    if (kind->standard.count) fn_8020a9b8(&kind->standard, bones, 1, kind->face_animated);
    if (kind->shiney.count) fn_8020a9b8(&kind->shiney, bones, 1, kind->face_animated);
    bones = Bones(kind->character);
    if (kind->shiney.count) fn_8020b398(&kind->shiney, bones, (u32)(kind->gloss * 0xff) >> 7, 1, kind->face_animated);
    if (kind->base.stone == 0) {
        texture = sda_m7310->ref;
        if (texture) TextureSet_Bind(texture->set, texture->index);
    }
    if (has_face) {
        src = AnimClip_SampleByteTracks(kind->character->skeleton->face_anim, kind->character->anim_time);
        cnt = kind->faces.count;
        lim = ((Skeleton *)kind->base.skeletons[(u8)weapon])->face_anim->count;
        for (i = 0; i < cnt; i++) {
            if (i < lim) D_8031b068[i] = src[i];
            else if (Random_next(&sda_m662c) % 50 == 0) D_8031b068[i] = Random_float(&sda_m662c);
        }
        fn_802733ec(&kind->faces, Bones(kind->character), D_8031b068, 0);
    }
    if (main) {
        ModelSet *set = main;
        bones = kind->character->bone_matrices;
        if (set->standard.count) fn_8020a9b8(&set->standard, bones, 1, 0);
        if (set->shiney.count) fn_8020a9b8(&set->shiney, bones, 1, 0);
        if (set->second.count) fn_8020a9b8(&set->second, bones, 1, 0);
        set = main;
        bones = kind->character->bone_matrices;
        if (set->shiney.count) fn_8020b398(&set->shiney, bones, (u32)(set->gloss * 0xff) >> 7, 1, 0);
    }
    if (side) {
        ModelSet *set = side;
        side_bones = kind->character->bone_matrices;
        if (set->standard.count) fn_8020a9b8(&set->standard, side_bones, 1, 0);
        if (set->shiney.count) fn_8020a9b8(&set->shiney, side_bones, 1, 0);
        if (set->second.count) fn_8020a9b8(&set->second, side_bones, 1, 0);
        set = side;
        side_bones = kind->character->bone_matrices;
        if (set->shiney.count) fn_8020b398(&set->shiney, side_bones, (u32)(set->gloss * 0xff) >> 7, 1, 0);
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, progress, Shared_Character, progress) && AT(Character, skeleton, Shared_Character, anim.skeleton) && AT(Character, bone_matrices, Shared_Character, anim.bone_matrices) &&
    AT(Character, anim_time, Shared_Character, anim.time) && AFTER(Character, p19c, Shared_Character, flags233) && AT(Character, weapon_kind, Shared_Character, weapon_kind));
