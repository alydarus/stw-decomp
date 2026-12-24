/* 801c5440 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__21Act63_PowerballVolleyFv */
//CPP
#include "match/ctx.h"
#include "match/anim_clip.h"

/* A character that fires a volley of shots from its bone 9, one update.
   The w of the shot position is never set: the DOL stores f31 without loading it (0x801c5574 and 0x801c56fc). */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Matrix { float m[4][4]; };
struct Vector {
    float x, y, z, w;
    void Set(float a, float b, float c, float d) {
        x = a;
        y = b;
        z = c;
        w = d;
    }
};
/* one animation: the frames where its parts start */
struct Skeleton {
    char p0[4];
    int bones;
    char p8[4];
    AnimClip *anim_data[(0x624 - 0xc) / 4];
    u8 bone[0x10];    /* bone number by place; 0 is the root */
};
extern "C" {
extern Matrix D_803ca968;    /* the identity */
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
}
struct Character {
    char p0[0x14];
    char pos[0xe0 - 0x14];
    char player[0x188 - 0xe0];
    Skeleton *skeleton;
    Matrix *bones;
    char p190[0x194 - 0x190];
    int frame;
    float time;
    float speed;
    float loopStart;
    float loopLength;
    int loopFrame;
    int animation;
    u8 looping : 1, x1b0 : 7;
    const Matrix *Bone(int place) {
        if (!skeleton) return &D_803ca968;
        u8 number = skeleton->bone[place];
        if (number >= skeleton->bones) number = skeleton->bone[0];
        return &bones[number];
    }
    AnimClip *Playing() { return skeleton->anim_data[animation]; }
    void Play(int which, float from, float rate, int loop) {
        if (looping) ActorAnimView_CaptureBlendPose(player);
        animation = which;
        time = from;
        speed = rate;
        frame = (int)(time / 0.05f);
        looping = loop;
        if (loop) {
            loopStart = time;
            loopFrame = frame + 2;
            float end = 0.05f * (float)loopFrame;
            loopLength = end - loopStart;
        }
        MatrixBlock_StartClip(player, player);
    }
};
struct Target { char p0[6]; u16 id; };
struct Clock { float now; float step; float x8; };
extern "C" {
extern char D_803af484[];    /* the sounds of this character */
extern Clock D_80360434;
extern void *sda_m6b50;
void SoundEvents_PlayOnCharacter(void *sounds, int which, Character *);
s8 Ent_NEG_PICKUP_new_shot(void *, Character *, Target *, Vector *at);    /* fires; gives the shot */
void Ent_NEG_PICKUP_launch_shot(void *, int shot, int left);            /* lets the shot go */
}
enum { AIM, X1, WAIT, VOLLEY, DONE };
struct HoverBase {
    char p0[4];
    Character *model;
    char p8[8];
    void hover_height(int, void *, int, int);     /* 0x801c4c60 */
};
struct Act63_PowerballVolley : HoverBase {
    Target *target;
    u32 targetId;
    char p18[0x28 - 0x18];
    int left;
    s8 shot;
    char p2d[3];
    float interval;
    float wait;
    int state;
    void update_shot_points(s8 shot, void *);              /* 0x801c5334 */
    void Update();
};
void Act63_PowerballVolley::Update() {
    void *k;
    float w;
    if (target && targetId != target->id) target = 0;
    update_shot_points(shot, k = sda_m6b50);
    switch (state) {
    case AIM: {
        Character *m = model;
        if (m->time >= 0.05f * (float)m->Playing()->meta.impact.start_pain) {
            SoundEvents_PlayOnCharacter(D_803af484, 2, model);
            const Matrix *bone = model->Bone(9);
            Vector at;
            at.Set(bone->m[0][3], bone->m[1][3], bone->m[2][3], w);
            shot = Ent_NEG_PICKUP_new_shot(k, model, target, &at);
            state = X1;
        }
        break;
    }
    case WAIT: {
        update_shot_points(shot, k);
        Character *m = model;
        if (!(m->time >= 0.05f * (float)m->Playing()->meta.impact.start_pain)) break;
        state = VOLLEY;
        wait = 0.0f;
    }
    case VOLLEY: {
        Character *m = model;
        AnimClip *a = m->Playing();
        wait -= D_80360434.step;
        if (wait <= 0.0f) {
            SoundEvents_PlayOnCharacter(D_803af484, 3, model);
            SoundEvents_PlayOnCharacter(D_803af484, 4, model);
            Ent_NEG_PICKUP_launch_shot(k, shot, left);
            left--;
            wait = interval;
            if (left != 0) {
                const Matrix *bone = model->Bone(9);
                Vector at;
                at.Set(bone->m[0][3], bone->m[1][3], bone->m[2][3], w);
                shot = Ent_NEG_PICKUP_new_shot(k, model, target, &at);
            } else {
                shot = -1;
                state = DONE;
                SoundEvents_PlayOnCharacter(D_803af484, 5, model);
            }
        } else {
            m = model;
            if (m->time >= 0.05f * (float)a->meta.impact.end_pain) m->Play(m->animation, 0.05f * (float)a->meta.impact.start_pain, 1.0f, 1);
        }
        break;
    }
    }
    hover_height(state < DONE, model->pos, 1, 1);
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, pos, Shared_Character, pos) && AT(Character, player, Shared_Character, anim) && AT(Character, skeleton, Shared_Character, anim.skeleton) &&
    AT(Character, bones, Shared_Character, anim.bone_matrices) && AT(Character, frame, Shared_Character, anim.frame) && AT(Character, time, Shared_Character, anim.time) &&
    AT(Character, speed, Shared_Character, anim.speed) && AT(Character, loopStart, Shared_Character, anim.loop_start) && AT(Character, loopLength, Shared_Character, anim.loop_length) &&
    AT(Character, loopFrame, Shared_Character, anim.loop_end_frame) && AT(Character, animation, Shared_Character, anim.clip_id) && AFTER(Character, animation, Shared_Character, anim.flags));
SAME_LAYOUT(Act63_PowerballVolley, AT(Act63_PowerballVolley, model, Shared_ActivityData, owner));
