/* 800b25d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__14Activity_GetUpFv */
//CPP
#include "match/ctx.h"
#include "match/anim_clip.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct Matrix { float m[4][4]; };
struct Vec3 {
    float x, y, z;
    Vec3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    u8 Upright() const {
        float zz = z * z;
        float xx = x * x;
        float yy = y * y;
        return yy > xx + zz;
    }
};
struct Body {
    char p0[4];
    int bones;
    char p8[4];
    AnimClip *anim_data[(0x624 - 0xc) / 4];
    u8 hips;
};
extern Matrix noMatrix_8038cc50;
struct Character {
    char p0[0x188];
    Body *body;
    Matrix *matrix;
    char p190[0x198 - 0x190];
    float time;
    char p19c[0x1ac - 0x19c];
    int root;
    char p1b0[0x224 - 0x1b0];
    float ground;
    char p228[0x234 - 0x228];
    u8 p234 : 1;
    u8 falling : 1;
    u8 p234b : 6;
    Matrix &Hips() {
        if (body == 0) return noMatrix_8038cc50;
        int i = body->hips;
        /* both choices are the same; the game still makes this compare, with no branch after it: 0x800b2678 */
        u32 n = (u8)(i < body->bones ? i : i);
        Matrix *m = matrix;
        m += n;
        return *m;
    }
    bool Falling() const { return falling; }
    Vec3 Up() const { return Vec3(matrix->m[0][2], matrix->m[1][2], matrix->m[2][2]); }
};
struct Faller {
    char p0[4];
    Character *figure;
};
extern "C" void Update__14Activity_GetUpFv(Faller *f);
/* ends the fall: after a delay for some bodies, else once the hips are high enough above the ground and lie flat */
void Update__14Activity_GetUpFv(Faller *f) {
    Character *figure = f->figure;
    if (!figure->Falling()) return;
    AnimClip *bone;
    AnimClip **bones = figure->body->anim_data;
    bone = bones[figure->root];
    if (bone->meta.getup.type == 2) {
        if (f->figure->time > bone->meta.getup.frame_not_laying * 0.05f) figure->falling = 0;
        return;
    }
    float size = bones[0]->root->y;
    if (figure->Hips().m[1][3] - f->figure->ground > size / 2.0f) {
        if (figure->Up().Upright() == 0) figure->falling = 0;
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, body, Shared_Character, anim.skeleton) && AT(Character, matrix, Shared_Character, anim.bone_matrices) && AT(Character, time, Shared_Character, anim.time) &&
    AT(Character, root, Shared_Character, anim.clip_id) && AT(Character, ground, Shared_Character, ground_y) && AFTER(Character, p228, Shared_Character, flags234));
SAME_LAYOUT(Faller, AT(Faller, figure, Shared_ActivityData, owner));
