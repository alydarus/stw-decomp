/* CrassusKind::Draw @ 800928a0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func draw__1HFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Draws Crassus: the body (base class, 8009809c), then the shield, and the sword or the item in its place (while the power
   is on or during activity 0x26). sda_m7eb0 is cleared when the player takes the sword and shield (80177ac4).
   Vtable slot +0x54, the slot of the matched Draw of 0x8031b100 (80098864).
   CrassusKind: 8005b5ac builds this class for character type 0x10 (CT_CRASSUS) only, and its constructor 80092bc4 loads
   from "DATA\CHR_MDLS\CRASSUS\".
   rage_mode, guard: names from character_hit_800468e0.h. visible: 800477d0 sets the bit from the frustum test of the
   bounding box. standard, shiney, metallic: the constructor loads these meshes from the files of those names. */
//CPP
#include "match/ctx.h"

struct Colour {
    u8 r, g, b, a;
    Colour() {}
    Colour(u8 r_, u8 g_, u8 b_, u8 a_) { r = r_; g = g_; b = b_; a = a_; }
    void Set(Colour c) { r = c.r; g = c.g; b = c.b; a = c.a; }
};
struct Mtx44 { f32 m[4][4]; };
struct PowerState {
    char p0[0x1c];
    u8 rage_mode, guard;
};
static inline u8 HasPower(PowerState *power) {
    u8 rage = power->rage_mode, guard = power->guard;
    u8 result = 0;
    if (rage || guard) result = 1;
    return result;
}
struct Character {
    char p0[0xc0];
    PowerState *power;
    char pc4[0x18c - 0xc4];
    Mtx44 *bone_matrices;
    char p190[0x233 - 0x190];
    u8 : 5, visible : 1, : 2;
    char p234[0x254 - 0x234];
    int activity_id;
};
struct SkinMesh { u16 count, x2; u32 x4[0x85]; };    /* 0x218 bytes, see 8020c844 */
struct ModelSet {
    u8 on;
    SkinMesh standard, shiney, metallic, second;
    u8 gloss;
    SkinMesh shadow;
};
struct TextureRef { void *set; int index; };    /* arguments of 800845c0 */
struct TextureFile { void *x0, *x4; TextureRef *ref; };
struct SI { int v; SI(int a) : v(a) {} };
extern "C" {
extern u8 sda_m7eb0;
extern TextureFile *sda_m7310;    /* "TEXTURE_EXTRAS" of the Spartan */
extern TextureRef *sda_m72d4;     /* "ENV.TM2" */
void Draw__13Kind_8031B168Fv(void *);
void TextureSet_Bind(void *, int);
void fn_8020a9b8(SkinMesh *, Mtx44 *, int, int);
void fn_8020b398(SkinMesh *, Mtx44 *, int, int, int);
}
/* vtable 0x8031b648, 0x24b4 bytes */
struct CrassusKind {
    char p0[0x4d];
    u8 stone;    /* set by 8008e85c when 8005c4a4 turns the kind to stone */
    char p4e[0xf58 - 0x4e];
    Character *character;
    ModelSet shield;    /* "shield\variation_2\" */
    ModelSet sword;     /* "sword\variation_2\" */
    u8 show_item;
    char p245d[0x246c - 0x245d];
    Colour item_colour;
    void Draw();
};
void CrassusKind::Draw() {
    u8 show;
    Mtx44 *bones;
    if (!character) return;
    Draw__13Kind_8031B168Fv(this);
    Character *c = character;
    if (!c->visible) return;
    if (!sda_m7eb0) return;
    if (c->power) {
        show = 1;
        if (!HasPower(c->power) && c->activity_id != 0x26) show = 0;
        show_item = show;
    } else {
        show_item = 0;
    }
    static SI s(200);
    if (show_item) {
        Colour orange(0xff, 0xc8, 0x8c, 0x80);
        item_colour.Set(orange);
    }
    if (!stone) {
        TextureFile *extras = sda_m7310;
        if (extras->ref) TextureSet_Bind(extras->ref->set, extras->ref->index);
    }
    bones = character->bone_matrices;
    if (shield.standard.count) fn_8020a9b8(&shield.standard, bones, 1, 0);
    if (shield.shiney.count) fn_8020a9b8(&shield.shiney, bones, 1, 0);
    if (shield.second.count) fn_8020a9b8(&shield.second, bones, 1, 0);
    if (!show_item) {
        bones = character->bone_matrices;
        if (sword.standard.count) fn_8020a9b8(&sword.standard, bones, 1, 0);
        if (sword.shiney.count) fn_8020a9b8(&sword.shiney, bones, 1, 0);
        if (sword.second.count) fn_8020a9b8(&sword.second, bones, 1, 0);
    }
    if (!stone) {
        TextureRef *environment = sda_m72d4;
        if (environment) TextureSet_Bind(environment->set, environment->index);
        bones = character->bone_matrices;
        if (shield.shiney.count) fn_8020b398(&shield.shiney, bones, (u32)(shield.gloss * 0xff) >> 7, 1, 0);
        bones = character->bone_matrices;
        if (shield.metallic.count) fn_8020b398(&shield.metallic, bones, 0xff, 1, 0);
        if (!show_item) {
            bones = character->bone_matrices;
            if (sword.shiney.count) fn_8020b398(&sword.shiney, bones, (u32)(sword.gloss * 0xff) >> 7, 1, 0);
            bones = character->bone_matrices;
            if (sword.metallic.count) fn_8020b398(&sword.metallic, bones, 0xff, 1, 0);
        }
    }
}
