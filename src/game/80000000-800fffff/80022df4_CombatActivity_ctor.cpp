/* 80022df4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__14CombatActivityFP9CharacteriP9CharacterPC2V4 */
/* Field names: char_type, skeleton (character_generated.h); hitbox_radius0 (skeleton_generated.h); attack_target
   (80022df4 sets it when an attack starts). */
//CPP
#include "match/ctx.h"

#include "match/FP/act1t/act1.h"
struct HF { unsigned short h0 : 6, h6 : 4, h10 : 6; };
struct HX { char p[0x658]; float hitbox_radius0; };
struct H { char p[6]; unsigned short uid; char p8[0x188 - 8]; HX *skeleton; };
struct CombatActivity : Activity {
    float x10; float x14; H *x18; int x1c; char p20[0x34 - 0x20]; unsigned char x34; char p35[3]; unsigned char x38, x39; B8 x3a; unsigned char x3b;
    CombatActivity(Character *o, int id, Character *target, const V4 *v); virtual void d0();
};
CombatActivity::CombatActivity(Character *o, int id, Character *target, const V4 *v) : Activity(o, id), x18(0), x34(0), x38(0), x39(0) {
    H *h = (H *)target;
    x3a.b0 = 1;
    x3a.b2 = 1;
    if (h) {
        o->attack_target = h;
        x14 = h->skeleton->hitbox_radius0;
        x14 = x14 - 0.4f;
        if (x14 < 0.0f) x14 = 0.0f;
    } else {
        x14 = 0.0f;
    }
    x18 = h;
    if (h) x1c = h->uid;
    if (v) {
        o->v2e4.x = v->x;
        o->v2e4.y = v->y;
        o->v2e4.z = v->z;
        o->v2e4.w = v->w;
        o->f308.b2 = 1;
        x3a.b1 = 1;
        x3a.b4 = 0;
    } else {
        x3a.b1 = 0;
        x3a.b4 = x18 != 0;
    }
    x3a.b0 = x3a.b4 | x3a.b1;
    if (o->char_type == 0) {
        o->f236.b2 = 0;
    } else {
        o->f236.b2 = 1;
        if (!o->f233.b4) o->f236.b5 = 1;
        if (o->f235.b4) bf().b4 = 0;
    }
    ((HF *)this)->h6 = 2;
    x3b = 0;
    x10 = 0.0f;
    x3a.b3 = 1;
    x3a.b5 = 0;
}
void use_d(Character *o, int id, Character *h, const V4 *v) { new CombatActivity(o, id, h, v); }

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(H, AT(H, uid, Shared_Character, uid) && AT(H, skeleton, Shared_Character, anim.skeleton));
