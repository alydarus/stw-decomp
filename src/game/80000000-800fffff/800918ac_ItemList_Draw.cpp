/* 800918ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ItemList_Draw */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* Bone numbers are an enum, as in 80091ca4 of the same module: that function copies bone 9 with the index kept unfolded
   (80091ccc li r0,9; 80091cd4 slwi r3,r0,6), and so do 80092828, 80093320 and 80096960; an int constant is folded in all 63 forms
   tried on each. This table (8031afb8: 9 9 12 9 12 12 12 12) holds the same two bones, 9 and 12. */
typedef unsigned char u8;
enum BoneId { BONE_NONE = -1, BONE_0 = 0, BONE_9 = 9, BONE_12 = 12 };
struct Matrix { int m[16]; };
struct Trail;
extern "C" void DrawList_AddTransformed(Trail *, char *);
struct Trail {
    char p0[0xc];
    char xc[8];
    Matrix at;
    void Update() { DrawList_AddTransformed(this, xc); }
};
/* one trail for each of eight fixed bones */
struct Trails {
    char p0[4];
    u8 shown;
    char p5[3];
    Trail trail[8];
    u8 used[8];
    u8 moving[8];
};
extern Character *sda_m7708;
extern BoneId trailBone_8031afb8[8];
extern "C" {
void ItemList_Draw(Trails *t);
}
/* moves the trails along with their bones */
void ItemList_Draw(Trails *t) {
    if (!t->shown) return;
    for (int i = 0; i < 8; i++) {
        if (t->used[i] && t->moving[i]) {
            BoneId bone = trailBone_8031afb8[i];
            t->trail[i].at = ((Matrix *)sda_m7708->anim.bone_matrices)[bone];
            t->trail[i].Update();
        }
    }
}
