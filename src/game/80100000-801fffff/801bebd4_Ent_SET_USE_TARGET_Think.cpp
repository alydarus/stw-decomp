/* Ent_SET_USE_TARGET_Think @ 801bebd4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   801be9f0 tests the low byte of argument three. Slots +0x124/+0x128 are the empty handlers 80066a40/44 (Xbox plain ret). 800a1340/13bc traverse eight lists from combat+0x64. 8028f054 initialises the three words of the clip state. 801bf390..98 compares the selected clip with Game+0x3edc. 801bed2c..34 supplies the gush object to UseClip_IsCurrentCutscene and tests its low byte.
   Ent_SET_USE_TARGET_Think: blood gush effect tick (slot +0x120 of vtable 0x8032fc7c, file string bloodgush_effect.cpp), exact.
   Evidence: 801bfe30..34 installs 0x8032fc7c; the first function at +8 is 800666a4, and the entity slot layout continues to +0x11c;
   the new slots +0x120..+0x12c are read from that vtable (801bebd4, 80066a40, 80066a44, 801be9d4); +0x12c takes (Character, 0) from the two calls here.
   Evidence: the victim test calls slot +0xb8 = Class_v80316cf0::vf0b8 (u8); +0x233 bit 0x40 = dead flag. */
#include "match/ctx.h"
#include "include/entity_iface_803145bc.h"

struct Bits8 { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; };
struct V4 { f32 x, y, z, w; };
struct Ch;
struct Activity { char slot[0x80]; Ch *owner; };
struct HitList { Ch *head; char p4[0x10]; };
struct Health { void *stats; Ch *owner; char rest[0x44 - 8]; };
struct CombatState { Health health; char p44[0x64 - 0x44]; HitList lists[8]; };
struct Ch : Class_v80316cf0 {
    char p14[0x233 - 0x14];
    Bits8 flags233;
    char p234[0x24c - 0x234];
    Activity activity;
    char p2d0[0x310 - 0x2d0];
    CombatState combat;
};
struct Gush {
    char p0[0x30];
    V4 pos;
    f32 x40, duration, remaining;
    u8 use_animation, duration_set;
};
struct Clip { char p0[6]; u16 id; char p8[0x38 - 8]; u8 playing; };
struct Game { char p0[0x40]; f32 time; char p44[0x3edc - 0x44]; Clip *clip; };
struct BloodGush : Class_v80316cf0 {
    virtual void vf120();                           /* +120 801bebd4 (this function) */
    virtual void vf124();                           /* +124 80066a40 */
    virtual void vf128();                           /* +128 80066a44 */
    virtual void vf12c(Ch *c, u8 enabled);            /* +12c 801be9d4 */
    char p14[0x44 - 0x14];
    V4 pos;
    char p54[0x10];
    u8 x64;
    char p65[3];
    f32 x68;
    int mode;
    f32 delay;
    f32 hold;
    char p78[0x98 - 0x78];
    int clip_id;
    Ch *victim;
    int state;
    f32 start;
    Gush *gush;
    u8 xac;
};

extern "C" {
extern Game D_8035b330;
extern char D_8038d9e0[];
extern char D_803a871c[];
struct ClipState { Clip *active; int mode; int x8; };
extern ClipState D_804575a0;
extern Ch *sda_m7708;
void Activities_StartMoveIntoPlace(Activity *act, const V4 *at, f32 k);
void Entity_trigger_target(BloodGush *o, Ch *c);
void SceneLighting_FadeOut(void *a, f32 k);
void fn_800a1324(CombatState *combat);
void Ent_USE_PACKAGE_PrepareCamera(Gush *g);
void fn_8028d178(Clip *c, int id);
void EntityManager_trigger(Game *g, int id, int a);
u8 UseClip_IsCurrentCutscene(Gush *g);
void SceneLighting_FadeIn(void *a, f32 k);
void Ent_USE_PACKAGE_Start(Gush *g);
u8 Ent_USE_PACKAGE_IsFinished(Gush *g);
void Ent_USE_PACKAGE_SetRemainingFromAnimation(Gush *g, Ch *c);
void fn_80147070(void *a);
void Entity_set_enabled(BloodGush *o, int a);
void Entity_remove_from_update_list(BloodGush *o);
u8 fn_80066434(BloodGush *o);
}

extern "C" void Ent_SET_USE_TARGET_Think(BloodGush *o)
{
    Game *g = &D_8035b330;
    u8 again;
    do {
        again = 0;
        switch (o->state) {
        case 1:
            if (g->time >= o->start + o->delay) {
                if (!o->victim->vf0b8() || !o->gush || o->xac) {
                    if (o->x64) Activities_StartMoveIntoPlace(&o->victim->activity, &o->pos, o->x68);
                    Entity_trigger_target(o, o->victim);
                    o->state = 5;
                    again = 1;
                } else {
                    SceneLighting_FadeOut(D_8038d9e0, 0.0f);
                    fn_800a1324(&o->victim->combat);
                    Activities_StartMoveIntoPlace(&o->victim->activity, &o->gush->pos, o->gush->x40);
                    Ent_USE_PACKAGE_PrepareCamera(o->gush);
                    fn_8028d178(g->clip, o->clip_id);
                    EntityManager_trigger(&D_8035b330, g->clip->id, 0);
                    o->state = 2;
                }
            }
            break;
        case 2:
            if (D_804575a0.active && !UseClip_IsCurrentCutscene(o->gush)) {
                Entity_trigger_target(o, o->victim);
                o->state = 5;
                break;
            }
            if (!g->clip->playing) {
                Gush *a;
                SceneLighting_FadeIn(D_8038d9e0, 0.25f);
                a = o->gush;
                if (a->use_animation) {
                    a->remaining = 0.15f;
                    a->duration_set = 0;
                } else {
                    a->remaining = a->duration;
                }
                Ent_USE_PACKAGE_Start(o->gush);
                Entity_trigger_target(o, o->victim);
                o->state = 3;
            }
            break;
        case 3:
            if (D_804575a0.active && !UseClip_IsCurrentCutscene(o->gush)) {
                o->state = 5;
                break;
            }
            if (Ent_USE_PACKAGE_IsFinished(o->gush)) {
                Gush *a = o->gush;
                u8 k = 0;
                if (a->use_animation && !a->duration_set) k = 1;
                if (k) {
                    Ent_USE_PACKAGE_SetRemainingFromAnimation(a, o->victim);
                } else {
                    EntityManager_trigger(&D_8035b330, g->clip->id, 0);
                    SceneLighting_FadeOut(D_8038d9e0, 0.0f);
                    o->state = 4;
                }
            }
            break;
        case 4:
            if (D_804575a0.active && !UseClip_IsCurrentCutscene(o->gush)) {
                o->state = 5;
                break;
            }
            SceneLighting_FadeIn(D_8038d9e0, 0.25f);
            fn_80147070(D_803a871c);
            o->state = 5;
            break;
        case 5:
            if (!(g->time >= o->start + o->hold) && o->victim == sda_m7708) break;
            if (o->mode == 1) {
                o->vf12c(o->victim, 0);
                o->state = 0;
                o->victim = NULL;
                Entity_set_enabled(o, 0);
                Entity_remove_from_update_list(o);
            } else {
                o->state = 0;
                o->victim = NULL;
                Entity_remove_from_update_list(o);
            }
            if (!fn_80066434(o)) Entity_remove_from_update_list(o);
            break;
        }
    } while (again);
    if (o->victim && o->victim->flags233.b40) o->vf12c(o->victim, 0);
}
