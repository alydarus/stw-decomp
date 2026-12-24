/* Draw__13Kind_8031B168Fv @ 8009809c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Vtable slot +0x54 of 0x8031B168: Draw, as in the other kinds (80095fec); 80098864, the Draw of the derived class, calls it.
   Evidence for the members: the constructor 80097b68 loads the texture at +0xf38 (8020e388) and the morph targets of the
   file "face" at +0xf4c (802731e8, file text "gc_morph_targets.cpp"); 802733ec blends them with one weight each.
   sda_m72d8 is the texture "DATA\CHR_MDLS\STONE\STONE" (0x8009799c). 8003f468 gives the weights of the animation at a
   time; targets it has no track for get a random weight now and then. char_type, anim_time, skeleton: character_generated.h.
   to_camera: 800471f0 stores the camera position (D_803849c8 +0x1c) minus the position there; 8020e020 picks the mesh by its
   length. lighting: 800e1fa8 sets the light colour and the three light slots from it (8020bebc, 8020c0c4). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
typedef unsigned int u32;
#include "include/game_enums.h"
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Lighting { char p0[4]; };
struct Vec4 { f32 x, y, z, w; };
struct MorphTrack { u32 count; };
struct Skeleton { char p0[0x620]; MorphTrack *morph; };
struct Character {
    char p0[0xc4];
    int char_type;
    char pc8[0xc0];
    Skeleton *skeleton;
    void *bone_matrices;    /* character_generated.h +0x18c */
    char p190[0x8];
    f32 anim_time;
    char p19c[0x3c];
    Vec4 to_camera;
    char p1e8[0x4b];
    Bits flags233;
    char p234[0xc0c];
    Lighting lighting;
};
struct ModelTable { void *model[10]; u8 x28; };
struct Interface1 { virtual void a(); };
struct Interface2 { virtual void a(); };
struct Interface3 { virtual void a(); };
struct Interface4 { virtual void a(); };
struct Interface5 { virtual void a(); };
/* constructor 0x8008e79c: the model table, five interface tables at +0x2c .. +0x3c, its own table at +0x50 */
struct CharacterKind : ModelTable, Interface1, Interface2, Interface3, Interface4, Interface5 {
    f32 size[3];
    u8 x4c, x4d;
    virtual ~CharacterKind();
};
struct TextureSet;
struct TextureRef { TextureSet *set; int index; };
struct Texture { int x0, x4; TextureRef *ref; };    /* filled by 0x8020e388 */
struct Display { char p0[0xee4]; };    /* constructor 0x8020e104 */
struct MorphTargets { void *file; int x4; u32 count; };    /* filled by 0x802731e8 */
struct State { char p0[0x10]; int x10; };    /* 80203a18 sets the word to 8, 80203aec to 9 */
extern "C" {
extern Texture *sda_m72d8;    /* the stone texture */
extern int sda_m662c;    /* random generator */
extern struct { char p0[0xea0]; State xea0; } D_803d6c24;
extern f32 D_8031b038[];
void TextureSet_Bind(TextureSet *, int index);
void CharacterLighting_Apply(Lighting *, int);
void fn_80203a18(State *);
void fn_80203aec(State *);
int fn_8020e020(Display *, void *bone_matrices, const Vec4 *, u8 morphed, int);
f32 *AnimClip_SampleByteTracks(const MorphTrack *, f32 time);
int Random_next(int *seed);
f32 Random_float(int *seed);
void fn_802733ec(MorphTargets *, void *bone_matrices, f32 *weight, int);
}
struct Kind_8031B168 : CharacterKind {    /* vtable 0x8031B168 */
    Display display;
    Texture texture;
    int type;
    int group;
    MorphTargets face;
    Character *character;    /* only one at a time */
    void Draw();    /* vtable slot +0x54 */
};
void Kind_8031B168::Draw() {
    Character *c = character;
    if (c) {
        if (c->flags233.b2) {
            u32 tracks;
            f32 *from;
            u32 targets;
            u8 morphed;
            u32 i;
            if (x4d) {
                TextureRef *t = sda_m72d8->ref;
                if (t) TextureSet_Bind(t->set, t->index);
            } else {
                TextureRef *t = texture.ref;
                if (t) TextureSet_Bind(t->set, t->index);
            }
            CharacterLighting_Apply(&character->lighting, 0);
            if (character->char_type == CT_MEDUSA) fn_80203a18(&D_803d6c24.xea0);
            c = character;
            morphed = 0;
            tracks = c->skeleton->morph ? c->skeleton->morph->count : 0;
            if (tracks) morphed = 1;
            fn_8020e020(&display, c->bone_matrices, &c->to_camera, morphed, 1);
            if (morphed) {
                from = AnimClip_SampleByteTracks(character->skeleton->morph, character->anim_time);
                targets = face.count;
                for (i = 0; i < targets; i++) {
                    if (i < tracks) {
                        D_8031b038[i] = from[i];
                    } else if (Random_next(&sda_m662c) % 50 == 0) {
                        D_8031b038[i] = Random_float(&sda_m662c);
                    }
                }
                fn_802733ec(&face, character->bone_matrices, D_8031b038, 0);
            }
        } else if (c->char_type == CT_MEDUSA) {
            fn_80203aec(&D_803d6c24.xea0);
        }
    }
}
