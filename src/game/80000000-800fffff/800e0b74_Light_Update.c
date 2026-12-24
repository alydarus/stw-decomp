/* 800e0b74 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Light_Update */
/* Light of the scene (17 in a row, 800df4d4). level and ratio: 800e147c. fade_time, fade_clock, brightness, owner and its uid:
 * 800e0b74. size, drawn_size, width_scale: 800e08f4 scales the sprite with them. kind 2 follows the camera (800e1370). */
/* Character fields from character_generated.h. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct M44 { float m[4][4]; } M44;
typedef struct C { char p[0x30]; u8 h : 1; u8 lo : 7; char p31[0xb]; s8 weapon_bone; } C;
typedef struct L { char p[4]; int bone_count; char p8[4]; C *arr[1]; char p10[0x614]; u8 b[0x30]; } L;
typedef struct O { char p[6]; u16 uid; char p8[0x180]; L *skeleton; M44 *bone_matrices; char p190[0x1c]; int anim_id; char p1b0[0x444]; int weapon_kind; } O;
typedef struct R { char p[0x10]; float v[4]; char p20[0x20]; } R;
typedef struct T {
    char p[0xa8]; float position[4]; char pb8[0x10];
    u8 b7 : 1; u8 b6 : 1; u8 b5 : 1; u8 b4 : 1; u8 b3 : 1; u8 b2 : 1; u8 b1 : 1; u8 b0 : 1;
    char pc9[0x1b]; float fade_time; float fade_clock; float brightness; int fading_out; O *owner; u32 owner_uid;
} T;
extern float D_80360434[];

extern int D_80351b98[];
extern M44 D_8038d994;
extern void WeaponVolume_world_points_single(int *, R *, M44 *);
extern void WeaponVolume_world_points(int *, int, R *, M44 *);
static inline M44 *bone(O *o, int idx) {
    s8 i;
    u8 b;
    if (o->skeleton == 0) return &D_8038d994;
    i = idx;
    b = i;
    if (i < 0x23) b = o->skeleton->b[i];
    if (b >= o->skeleton->bone_count) b = o->skeleton->b[0];
    return &o->bone_matrices[b];
}
void Light_Update(T *t) {
    if (t->b7) {
    if (t->b6) {
        if (t->fading_out == 0) {
            t->fade_clock += D_80360434[1];
            if (t->fade_clock > t->fade_time) {
                t->fading_out = 1;
                t->fade_clock = t->fade_time;
            }
        } else if (t->fading_out == 1) {
            t->fade_clock = t->fade_clock - D_80360434[1] / (6.0f);
            if (t->fade_clock < (0.0f)) t->b7 = 0;
        }
        if (t->b7) t->brightness = t->fade_clock / t->fade_time;
    } else {
        t->brightness = (1.0f);
    }
    if (t->b5) {
        if (t->owner && t->owner_uid != t->owner->uid) t->owner = 0;
        if (t->owner) {
            O *o = t->owner;
            R r;
            C *c = o->skeleton->arr[o->anim_id];
            int v = c->lo == 1 ? c->weapon_bone : 0x3c;
            if (v == 0x3c) {
                WeaponVolume_world_points_single(&o->weapon_kind, &r, bone(o, D_80351b98[o->weapon_kind]));
            } else {
                WeaponVolume_world_points(&o->weapon_kind, v, &r, bone(o, D_80351b98[v]));
            }
            t->position[0] = r.v[0];
            t->position[1] = r.v[1];
            t->position[2] = r.v[2];
            t->position[3] = r.v[3];
        } else {
            t->b7 = 0;
        }
    }
    }
}
