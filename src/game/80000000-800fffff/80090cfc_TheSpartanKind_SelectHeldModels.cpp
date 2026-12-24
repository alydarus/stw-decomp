// TheSpartanKind_SelectHeldModels @ 80090cfc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
// AI-generated. Clean rewrite of the catalogued machine-tuned source: Skeleton from the upstream header, the
// bone read as the game's bone-matrix getter with id 9, no uninitialised float passed to a 4-arg ctor.
// Pause pages: with the power-up active it spawns a glow at bone 9 of the player; it then picks the main/side
// page for `page` (0..5, 0x3c = none) and enables the matching menu items when the power state allows it.
// Evidence: the DOL stores an unwritten f31 into pos.w = `V4 pos; pos = V4(x, y, z);` with a 3-arg ctor that
// leaves w unset (as 8024cb14/8020ec04).
// Evidence: bone_mtx(c, 9) folds the id < 0x23 test and reads bone_map[9] (+0x62d), as the catalogued source did.
/* 80090dd8 stores undefined f31 as pos.w; 80065fd8 reads it. 80065f8c narrows r6 to a priority byte and 80065ff0 forwards r5 as the colour argument. */
/* ORIGINAL READS UNSET VALUE: f31 at 80090dd8: nothing in the function sets it before the read (a fourth component left out). */
/* 80090e28 multiplies the page index by 0xa80. Slot 5 starts at +0x34d4. The menu at +0x58a8 is reset through +0x2af (80091880). */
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
struct Player { char p0[0x188]; Skeleton *skeleton; Mtx44 *bone_matrices; };
struct PowerState { char p0[0x1d]; u8 active; };
struct Options { u8 : 1; u8 alternate_page : 1; };
struct Hud { char p0[0xbc]; Options *options; PowerState *power; char pc4[0xe40 - 0xc4]; char xe40[]; };
struct Screens {
    char p0[0x54];
    char pages[6][0xa80];
    char page_alt[0x5454 - 0x3f54];
    Hud *hud;
    char p5458[0x58a8 - 0x5458];
    char menu[];
};

extern "C" Player *sda_m7708;
extern "C" u8 sda_m7304;
extern "C" void *sda_m730c;
extern "C" void *sda_m7308;
extern "C" Mtx44 D_8038b178;
extern "C" char D_8035a138[];
extern "C" u8 PowerState_is_meter_over_threshold(PowerState *p);
extern "C" void FlashLight_Start(void *fx, const V4 &pos, const Colour *colour, u8 priority, f32 size, f32 t);
extern "C" void ItemList_SetBones(void *menu, Mtx44 *m);
extern "C" void ItemList_HideAll(void *menu);
extern "C" void CharacterLighting_Apply(void *p, int a);
extern "C" void ItemList_Show(void *menu, int item, u8 on);

static inline Mtx44 *bone_mtx(Player *c, int v)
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

extern "C" void TheSpartanKind_SelectHeldModels(Screens *s, int page, void **main, void **side)
{
    PowerState *p = s->hud->power;
    u8 n = p->active;
    u8 ok;
    u8 on;
    on = PowerState_is_meter_over_threshold(p);
    ok = 1;
    if (n == 0 && !on) ok = 0;
    if (n) {
        on = 0;
        Mtx44 *m = bone_mtx(sda_m7708, 9);
        V4 pos;
        pos = V4(m->m[0][3], m->m[1][3], m->m[2][3]);
        Colour colour(200.0f, 128.0f);
        FlashLight_Start(D_8035a138 + 0x106c, pos, &colour, 0x14, 7.0f, 0.0f);
    }
    ItemList_SetBones(s->menu, sda_m7708->bone_matrices);
    ItemList_HideAll(s->menu);
    CharacterLighting_Apply(s->hud->xe40, 1);
    *side = 0;
    if (page != 0x3c) *main = s->pages[page];
    if (page == 0) {
        *side = s->pages[5];
        if (ok) {
            ItemList_Show(s->menu, 0, on);
            *main = 0;
        }
    } else if (page == 4) {
        if (s->hud->options->alternate_page) *main = s->page_alt;
        if (ok) {
            *main = 0;
            if (s->hud->options->alternate_page) ItemList_Show(s->menu, 6, on);
            else ItemList_Show(s->menu, 4, on);
        }
    } else if (page == 1) {
        if (ok) {
            *main = 0;
            ItemList_Show(s->menu, 1, on);
        }
    } else if (page == 2) {
        if (ok) {
            *main = 0;
            ItemList_Show(s->menu, 2, on);
        }
    } else if (page == 5 || page == 3) {
        if (ok) {
            *main = 0;
            ItemList_Show(s->menu, 7, on);
            ItemList_Show(s->menu, 3, on);
        }
    }
    if (sda_m7304) {
        *main = sda_m730c;
        *side = sda_m7308;
    }
    ItemList_SetBones(s->menu, 0);
}
