/* AreaAttack_Draw @ 800de05c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * No close twin; written from the binary. When bits 0x40 and 0x04 of +0x3c are set, a local angle (r13-0x70c0) is
 * lowered by 0.2 and wrapped to one turn (wrap() from the shared include/game/inl_shared.h), and a scale/translate
 * matrix (scale +0x20 on x and z, position +0x0, +0x4 + 1, +0x8) is copied to +0x54 and +0xa8, each followed by
 * DrawList_AddTransformed on the pair before it (+0x40/+0x4c, +0x94/+0xa0). The angle is built on first use behind a guard byte
 * (r13-0x70bc), which only a C++ local static with a dynamic initialiser gives, so it is a small class with a
 * constructor and the file is C++ (the old file was C and wrote the guard by hand).
 * GC 800808b8 uses its first input as a read-only source; each call passes both member addresses immediately preceding a matrix.
 * GC 800de1b8 calls DrawList_AddTransformed at 800808b8.
 */
#include "match/ctx.h"
#include "include/game/inl_shared.h"

struct M_800de05c {
    f32 e[4][4];
};

struct O_800de05c {
    f32 x, y, z;
    u8 xc[0x14];
    f32 radius;
    u8 x24[0x18];
    u8 b3c_80 : 1;
    u8 b3c_40 : 1;
    u8 b3c_20 : 1;
    u8 b3c_10 : 1;
    u8 b3c_08 : 1;
    u8 b3c_04 : 1;
    u8 x3d[3];
    u8 model1[0xc];    /* 800ddff0 */
    u8 colour1[8];
    M_800de05c matrix1;
    u8 model2[0xc];
    u8 colour2[8];
    M_800de05c matrix2;
};

/* angle at r13-0x70c0, built on first use (guard r13-0x70bc) */
struct S_sda_m70c0 {
    f32 value;
    S_sda_m70c0() { value = 0.0f; }
};

extern "C" void DrawList_AddTransformed(const void *a, void *b);

extern "C" void AreaAttack_Draw(O_800de05c *o) {
    if (o->b3c_40 && o->b3c_04) {
        static S_sda_m70c0 ang;
        M_800de05c mt;
        f32 y;
        f32 s;
        ang.value -= 0.2f;
        ang.value = wrap(ang.value, 6.2831855f);
        y = o->y;
        y += 1.0f;
        s = o->radius;
        mt.e[0][0] = s;
        mt.e[1][1] = 1.0f;
        mt.e[2][2] = s;
        mt.e[3][3] = 1.0f;
        mt.e[1][0] = mt.e[2][0] = mt.e[3][0] = 0.0f;
        mt.e[0][1] = mt.e[2][1] = mt.e[3][1] = 0.0f;
        mt.e[0][2] = mt.e[1][2] = mt.e[3][2] = 0.0f;
        mt.e[0][3] = mt.e[1][3] = mt.e[2][3] = 0.0f;
        mt.e[0][3] += o->x;
        mt.e[1][3] += y;
        mt.e[2][3] += o->z;
        o->matrix1 = mt;
        DrawList_AddTransformed(o->model1, o->colour1);
        o->matrix2 = mt;
        DrawList_AddTransformed(o->model2, o->colour2);
    }
}
