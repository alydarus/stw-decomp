// fn_80090cfc @ 80090cfc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
// Finds the models to draw for a weapon (0..5, 0x3c = none): the weapon itself and what goes in the other hand. While the
// power state allows it the matching items are shown instead of the model.
// The caller 80090930 passes the character's weapon_kind (character_generated.h) and draws the two results.
// TheSpartanKind: 8005b5ac builds this class for character type 0 (CT_THE_SPARTAN) only; its constructor 800910f0 fills
// eight ModelSets of 0xa80 bytes from +0x54, so slot 5 starts at +0x34d4 and slot 6 at +0x3f54 (80090e28 multiplies by 0xa80).
// sda_m730c and sda_m7308: the sword and shield models of Crassus, set by his constructor 80092bc4.
// 800e1fa8 passes light values to 8020bebc and 8020c0c4. Progress bit 0x40 selects part 6 for weapon 4.
// DOL 8031ad00, rows 4 and 6: "bow" and "bow_in_use" (8008e95c appends the folder for each part).
// ItemList at +0x58a8: constructor 8009171c. guard: name from character_hit_800468e0.h.
// Evidence: the DOL stores an unwritten f31 into pos.w = `V4 pos; pos = V4(x, y, z);` with a 3-arg ctor that
// leaves w unset (as 8024cb14/8020ec04).
// Evidence: BoneMatrix(c, 9) folds the id < 0x23 test and reads bone_map[9] (+0x62d).
/* 80090dd8 stores undefined f31 as pos.w; 80065fd8 reads it. 80065f8c narrows r6 to a priority byte and 80065ff0 forwards r5 as the colour argument. */
#include "match/ctx.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};
struct Colour {
    f32 r, g, b, alpha;
    Colour(f32 intensity, f32 a) : r(intensity), g(intensity), b(intensity), alpha(a) {}
};
struct Mtx44 { f32 m[4][4]; };
struct PowerState { char p0[0x1d]; u8 guard; };
struct PlayerProgress { u8 : 1; u8 bow_in_use : 1; };
struct Character {
    char p0[0xbc];
    PlayerProgress *progress;
    PowerState *power;
    char pc4[0x188 - 0xc4];
    Skeleton *skeleton;
    Mtx44 *bone_matrices;
    char p190[0xe40 - 0x190];
    char lighting[0x14];
};
struct ModelSet { char p0[0xa80]; };
struct ItemList { char p0[0x2b8]; };
struct TheSpartanKind {
    char p0[0x54];
    ModelSet parts[8];
    Character *character;
    char p5458[0x58a8 - 0x5458];
    ItemList items;
};

extern "C" Character *sda_m7708;    /* the player */
extern "C" u8 sda_m7304;            /* set when the player takes the weapons of Crassus (80177ac4) */
extern "C" ModelSet *sda_m730c;
extern "C" ModelSet *sda_m7308;
extern "C" Mtx44 D_8038b178;
extern "C" char D_8035a138[];
extern "C" u8 lt_fields(PowerState *p);
extern "C" void n2(void *fx, f32 size, const V4 &pos, const Colour *colour, u8 priority, f32 t);
extern "C" void fn_80091770(ItemList *list, Mtx44 *m);
extern "C" void idx_80091880(ItemList *list);
extern "C" void fn_800e1fa8(void *p, int a);
extern "C" void fn_80091778(ItemList *list, int item, u8 alternate);

static inline Mtx44 *BoneMatrix(Character *c, int v)
{
    Skeleton *sk = c->skeleton;
    s8 id;
    u8 k;
    if (sk == NULL) return &D_8038b178;
    id = v;
    k = id;
    if (id < 0x23) k = sk->bone_map[id];
    if (k >= sk->bone_count) k = sk->bone_map[0];
    return &c->bone_matrices[k];
}

extern "C" void fn_80090cfc(TheSpartanKind *kind, int weapon, ModelSet **main, ModelSet **side)
{
    PowerState *power = kind->character->power;
    u8 guard = power->guard;
    u8 show_items;
    u8 alternate;
    alternate = lt_fields(power);
    show_items = 1;
    if (guard == 0 && !alternate) show_items = 0;
    if (guard) {
        alternate = 0;
        Mtx44 *m = BoneMatrix(sda_m7708, 9);
        V4 pos;
        pos = V4(m->m[0][3], m->m[1][3], m->m[2][3]);
        Colour colour(200.0f, 128.0f);
        n2(D_8035a138 + 0x106c, 7.0f, pos, &colour, 0x14, 0.0f);
    }
    fn_80091770(&kind->items, sda_m7708->bone_matrices);
    idx_80091880(&kind->items);
    fn_800e1fa8(kind->character->lighting, 1);
    *side = 0;
    if (weapon != 0x3c) *main = &kind->parts[weapon];
    if (weapon == 0) {
        *side = &kind->parts[5];
        if (show_items) {
            fn_80091778(&kind->items, 0, alternate);
            *main = 0;
        }
    } else if (weapon == 4) {
        if (kind->character->progress->bow_in_use) *main = &kind->parts[6];
        if (show_items) {
            *main = 0;
            if (kind->character->progress->bow_in_use) fn_80091778(&kind->items, 6, alternate);
            else fn_80091778(&kind->items, 4, alternate);
        }
    } else if (weapon == 1) {
        if (show_items) {
            *main = 0;
            fn_80091778(&kind->items, 1, alternate);
        }
    } else if (weapon == 2) {
        if (show_items) {
            *main = 0;
            fn_80091778(&kind->items, 2, alternate);
        }
    } else if (weapon == 5 || weapon == 3) {
        if (show_items) {
            *main = 0;
            fn_80091778(&kind->items, 7, alternate);
            fn_80091778(&kind->items, 3, alternate);
        }
    }
    if (sda_m7304) {
        *main = sda_m730c;
        *side = sda_m7308;
    }
    fn_80091770(&kind->items, 0);
}
