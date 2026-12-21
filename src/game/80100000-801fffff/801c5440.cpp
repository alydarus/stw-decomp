/* 801c5440 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__6VolleyFv; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * character_generated.h puts position at +0x14. 801c4c60 copies all four components of that vector and returns a float. 801c5480 loads the shot pool,
 * passed in r5 at 801c548c and 801c559c to 801c5334. */
//CPP
#include "match/ctx.h"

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
struct Animation {
    char p0[0x32];
    u8 fire;
    u8 loopFrom;
};
struct Skeleton {
    char p0[4];
    int bones;
    char p8[4];
    Animation *animation[(0x624 - 0xc) / 4];
    u8 bone[0x10];    /* bone number by place; 0 is the root */
};
extern "C" {
extern Matrix D_803ca968;    /* the identity */
void fn_8007b3ec(void *);
void fn_800abb38(void *, void *);
}
struct Model {
    char p0[0x14];
    Vector position;
    char pad24[0xe0 - 0x24];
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
    Animation *Playing() { return skeleton->animation[animation]; }
    void Play(int which, float from, float rate, int loop) {
        if (looping) fn_8007b3ec(player);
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
        fn_800abb38(player, player);
    }
};
struct Shot;
struct Target { char p0[6]; u16 id; };
struct Clock { float now; float step; float x8; };
extern "C" {
extern char D_803af484[];    /* the sounds of this character */
extern Clock D_80360434;
extern Shot *sda_m6b50;
void fn_80204340(void *sounds, int which, Model *);
s8 fn_8017b990(Shot *, Model *, Target *, Vector *at);    /* fires; gives the shot */
void fn_8017b954(Shot *, int shot, int left);            /* lets the shot go */
}
enum { AIM, X1, WAIT, VOLLEY, DONE };
struct Volley {
    char p0[4];
    Model *model;
    char p8[8];
    Target *target;
    u32 targetId;
    char p18[0x28 - 0x18];
    int left;
    s8 shot;
    char p2d[3];
    float interval;
    float wait;
    int state;
    void Update();
};
extern "C" void fn_801c5334(Volley *, s8, Shot *);
extern "C" float fn_801c4c60(Volley *, u8, const Vector *, u8, u8);

void Volley::Update() {
    Shot *pool;
    float w;
    if (target && targetId != target->id) target = 0;
    fn_801c5334(this, shot, pool = sda_m6b50);
    switch (state) {
    case AIM: {
        Model *m = model;
        if (m->time >= 0.05f * (float)m->Playing()->fire) {
            fn_80204340(D_803af484, 2, model);
            const Matrix *bone = model->Bone(9);
            Vector at;
            at.Set(bone->m[0][3], bone->m[1][3], bone->m[2][3], w);
            shot = fn_8017b990(pool, model, target, &at);
            state = X1;
        }
        break;
    }
    case WAIT: {
        fn_801c5334(this, shot, pool);
        Model *m = model;
        if (!(m->time >= 0.05f * (float)m->Playing()->fire)) break;
        state = VOLLEY;
        wait = 0.0f;
    }
    case VOLLEY: {
        Model *m = model;
        Animation *a = m->Playing();
        wait -= D_80360434.step;
        if (wait <= 0.0f) {
            fn_80204340(D_803af484, 3, model);
            fn_80204340(D_803af484, 4, model);
            fn_8017b954(pool, shot, left);
            left--;
            wait = interval;
            if (left != 0) {
                const Matrix *bone = model->Bone(9);
                Vector at;
                at.Set(bone->m[0][3], bone->m[1][3], bone->m[2][3], w);
                shot = fn_8017b990(pool, model, target, &at);
            } else {
                shot = -1;
                state = DONE;
                fn_80204340(D_803af484, 5, model);
            }
        } else {
            m = model;
            if (m->time >= 0.05f * (float)a->loopFrom) m->Play(m->animation, 0.05f * (float)a->fire, 1.0f, 1);
        }
        break;
    }
    }
    fn_801c4c60(this, state < DONE, &model->position, 1, 1);
}
