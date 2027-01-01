/* 80047eac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_HitTestWeapon; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Does a weapon touch the victim? Three points on the weapon, each with a radius in w (table of 800591c0, placed by the caller), against
 * spheres on the bones hit_bone[] of the victim. Who is in the air, or stands higher than the attacker, is also hit on a large sphere around the
 * middle between bones 2 and 14. *hit_bone is where. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct Skeleton { char p[4]; int bone_count; char p8[0x624 - 8]; u8 bone_map[0x24]; int hit_bone[4]; float hitbox_cfg[4]; char p668[0x10]; s8 hit_bone_count; char p679[7]; int body_hit_bone; } Skeleton;
extern M44 D_8034fec0;
float sda13_m7f74 = 0.5f;
enum { FIRST_REAL_BONE = 0x23 };        /* below it bone_map gives the bone */
enum { WEAPON_POINTS = 3 };
enum { LOWER_BONE = 2, UPPER_BONE = 14 };    /* the two ends of the large sphere */
extern f32 D_804782E0[];
extern const float sda2_m7a54;
extern double __frsqrte(double);
static inline M44 *BoneMatrix(Character *q, int bone) {
    s8 number;
    u8 idx;
    if (q->anim.skeleton == 0) return &D_8034fec0;
    number = bone;
    idx = number;
    if (number < FIRST_REAL_BONE) idx = q->anim.skeleton->bone_map[number];
    if (idx >= q->anim.skeleton->bone_count) idx = q->anim.skeleton->bone_map[0];
    return &q->anim.bone_matrices[idx];
}
static inline f32 HeightOf(Character *q) { return BoneMatrix(q, 0)->m[1][3]; }
static inline void set3(V4 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline void SqrtIn(f32 *px)
{
    const double _half = .5;
    const double _three = 3.0;
    if (*px > 0.0f) {
        double guess = __frsqrte((double)*px);
        guess = _half * guess * (_three - guess * guess * *px);
        guess = _half * guess * (_three - guess * guess * *px);
        guess = _half * guess * (_three - guess * guess * *px);
        *px = (f32)(*px * guess);
    } else if (*px < 0.0) {
        *px = D_804782E0[0];
    } else {
        f32 tmp = *px;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) *px = D_804782E0[0];
    }
}

u8 Character_HitTestWeapon(Character *victim, V4 *points, int *hit_bone, Character *attacker)
{
    float w;    /* ORIGINAL READS UNSET VALUE: never written, no caller sets the register the DOL stores here */
    float sphere_radius[4];
    V3 point_radius;
    V4 *upper;
    V4 upper_a, upper_b;
    V4 *upper_first;
    V4 sphere[4];
    V4 *weapon = points;
    u8 i;
    Skeleton *skeleton;
    int j;
    int n;

    /* the spheres on the bones, grown with the character */
    for (i = 0; i < victim->anim.skeleton->hit_bone_count; i++) {
        M44 *m = BoneMatrix(victim, victim->anim.skeleton->hit_bone[(s8)i]);
        set4(&sphere[i], m->m[0][3], m->m[1][3], m->m[2][3], w);
        sphere_radius[i] = victim->anim.skeleton->hitbox_cfg[(s8)i] * victim->scale;
    }
    point_radius.x = points[0].w;
    point_radius.y = points[1].w;
    point_radius.z = points[2].w;
    for (j = 0; j < WEAPON_POINTS; j++) {
        s8 count;
        int k;
        skeleton = victim->anim.skeleton;
        count = skeleton->hit_bone_count;
        for (k = 0; k < count; k++) {
            float dx, dy, dz, reach;
            dy = sphere[k].y - weapon[j].y;
            dx = sphere[k].x - weapon[j].x;
            dz = sphere[k].z - weapon[j].z;
            reach = sphere_radius[k] + (&point_radius.x)[j];
            if (dx * dx + dy * dy + dz * dz < reach * reach) {
                *hit_bone = skeleton->hit_bone[(s8)k];
                return 1;
            }
        }
    }

    /* the large sphere: from the middle of the two bones, as far as the upper one and sda2_m7a54 more */
    if (victim->flags234.b0 || HeightOf(victim) > HeightOf(attacker)) {
        float middle_x, middle_y, middle_z, reach_sq;
        float dx;
        float dy;
        float dz;
        M44 *upper_matrix;
        {
            M44 *lower = BoneMatrix(victim, LOWER_BONE);
            float lower_x, lower_y, lower_z;
            M44 *matrix;
            lower_z = lower->m[2][3]; lower_y = lower->m[1][3]; lower_x = lower->m[0][3];
            matrix = BoneMatrix(victim, UPPER_BONE);
            upper_first = &upper_a;
            set3(upper_first, matrix->m[0][3], matrix->m[1][3], matrix->m[2][3]);
            middle_x = upper_first->x + lower_x; middle_x *= sda13_m7f74;
            middle_y = upper_first->y + lower_y; middle_y *= sda13_m7f74;
            middle_z = upper_first->z + lower_z; middle_z *= sda13_m7f74;
            upper_matrix = BoneMatrix(victim, UPPER_BONE);
        }
        {
            float length;
            float x = upper_matrix->m[0][3];
            float y = upper_matrix->m[1][3];
            float z = upper_matrix->m[2][3];
            upper = &upper_b;
            upper->x = x;
            upper->y = y;
            upper->z = z;
            dx = upper->x - middle_x;
            dy = upper->y - middle_y;
            dz = upper->z - middle_z;
            length = dx * dx + dy * dy + dz * dz;
            SqrtIn(&length);
            reach_sq = length + sda2_m7a54;
            reach_sq = reach_sq * reach_sq;
        }
        for (n = 0; n < WEAPON_POINTS; n++) {
            V4 *point = &weapon[n];
            dy = middle_y - point->y;
            dz = middle_z - point->z;
            dx = middle_x - point->x;
            if (dx * dx + dy * dy + dz * dz < reach_sq) {
                *hit_bone = victim->anim.skeleton->body_hit_bone;
                return 1;
            }
        }
    }
    return 0;
}
