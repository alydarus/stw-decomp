/* 800b25d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_GetUp_Update */
//CPP
#include "match/ctx.h"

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
struct BoneInfo { char p0[4]; float size; };
struct Bone {
    char p0[4];
    BoneInfo *info;
    char p8[0x30 - 8];
    u8 p30 : 1;
    u8 kind : 7;
    u8 delay;
};
struct Body {
    char p0[4];
    int bones;
    char p8[4];
    Bone *bone[(0x624 - 0xc) / 4];
    u8 hips;
};
extern Matrix noMatrix_8038cc50;
struct Figure {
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
    Figure *figure;
};
extern "C" void Activity_GetUp_Update(Faller *f);
/* ends the fall: after a delay for some bodies, else once the hips are high enough above the ground and lie flat */
void Activity_GetUp_Update(Faller *f) {
    Figure *figure = f->figure;
    if (!figure->Falling()) return;
    Bone *bone;
    Bone **bones = figure->body->bone;
    bone = bones[figure->root];
    if (bone->kind == 2) {
        if (f->figure->time > bone->delay * 0.05f) figure->falling = 0;
        return;
    }
    float size = bones[0]->info->size;
    if (figure->Hips().m[1][3] - f->figure->ground > size / 2.0f) {
        if (figure->Up().Upright() == 0) figure->falling = 0;
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Figure, AT(Figure, body, Shared_Character, anim.skeleton) && AT(Figure, matrix, Shared_Character, anim.bone_matrices) && AT(Figure, time, Shared_Character, anim.time) &&
    AT(Figure, root, Shared_Character, anim.clip_id) && AT(Figure, ground, Shared_Character, ground_y) && AFTER(Figure, p228, Shared_Character, flags234));
SAME_LAYOUT(Faller, AT(Faller, figure, Shared_ActivityData, owner));
