/* 8001b684 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func TurnOnSpot__18Act4f_CircleTargetFf */
/* Field names: start_frame, end_frame: AnimMeta_parse (8003def8) stores the two marks of a clip at +0x32 and +0x33 */
/* Field names: target_angular_velocity (battlestats_generated.h); skeleton, stats (character_generated.h). */
//CPP
#include "match/ctx.h"

// variant 0: ((Tbl *)o->x188)->e[st] / ((Tbl *)o->x188)->e[o->state]
// variant 3: Owner *o;         int st; / *(void **)((char *)((void **)o
#include "match/G2/act3.h"
#include "match/anim_clip.h"
/* skeleton_generated.h: one word for each animation from +0xc on */
struct Rig { char p0[0xc]; AnimClip *anim_data[0x184]; };
struct G4 { float a, b, c, d, e; };
extern G4 gG;
extern float gS;
extern "C" float fabsf_ptr(float *);
extern "C" void Character_TurnBy(Character *, float, float);
struct Act4f_CircleTarget : Activity {
    char p10[0x44 - 0x10]; unsigned char x44;
    void TurnOnSpot(float dt);
};
void Act4f_CircleTarget::TurnOnSpot(float dt) {
    if (fabsf_ptr(&dt) > 0.7853982f) {
        Character *o;
        int st;
        if (dt > 2.0734513f) st = 6;
        else if (dt > 0.0f) st = 4;
        else if (dt < -2.0734513f) st = 5;
        else st = 3;
        o = owner;
        AnimClip **anims = ((Rig *)((char *)o->anim.skeleton))->anim_data;
        if (anims[st]) {
            if (st != o->anim.clip_id) loop(o, st);
            x44 = 1;
        } else if (o->anim.clip_id != 0x1a) {
            x44 = 0;
            loop(owner, 0x1a);
        }
    }
    {
        float s = -1.0f;
        if (x44) {
            AnimClip *e;
            Character *o = owner;
            AnimClip **anims = ((Rig *)((char *)o->anim.skeleton))->anim_data;
            e = anims[o->anim.clip_id];
            if (e->meta.impact.type == 1) {
                float a = 0.05f * (float)e->meta.impact.start_pain;
                if (o->anim.time >= a) {
                    float b = 0.05f * (float)e->meta.impact.end_pain;
                    if (o->anim.time < b) {
                        o->flags233.b6 = 0;
                        s = 3.1415927f / (gS * (b - a));
                    } else {
                        o->flags233.b6 = 1;
                    }
                } else {
                    o->flags233.b6 = 1;
                }
            } else {
                s = 3.1415927f / (gS * e->length);
            }
        } else {
            s = owner->health.stats->target_angular_velocity * gG.b;
        }
        if (s > -1.0f) Character_TurnBy(owner, dt, s);
    }
}


