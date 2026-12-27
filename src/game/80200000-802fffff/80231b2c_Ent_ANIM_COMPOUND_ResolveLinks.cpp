/* 80231b2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ANIM_COMPOUND_ResolveLinks */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
/* the texts that stand before this function's own in the file, in the order of the DOL */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT", "COMPRESSED_PIXEL_FORMAT_DXT1",
    "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5", "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *earlierText[3] = {
    "", "anim compound collision indexes", "anim compound collision state",
};
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct M44 { f32 m[4][4]; };
struct V4 { f32 x, y, z, w; };
struct I { int x0, x4, x8, xc; };
struct I2 { I *x0; };
struct R { I2 *x0; char p4[0x1c]; };
struct SA { char p0[0x14]; };
struct SB { char b14[4]; };
/* Ent_ANIM_COMPOUND of match/ent_anim_compound.h with its second base class */
struct S : SA, SB {
    f32 x, y, z; char p24[4]; f32 yaw; int forward_model; char *forward_clip; int back_model; char *back_clip;
    int setup_first_group; u32 setup_group_count; int start_id, end_id, forward_id, back_id, setup_back_target; u8 setup_placed; char p59[3]; int setup_part_mode; char p60[4];
    u8 has_forward; char p65[3]; int forward_body; u8 has_back; char p6d[3]; int back_body; int first_group; u32 group_count; void *start_part; void *end_part; void *forward_part; void *back_part; int back_target;
    u8 placed; char p91[3]; int part_mode; char p98[4]; u8 *start_on; char pa0[4]; u8 *now_on;
};
extern "C" {
extern char D_8038d280[];
extern char D_8035b330[];
extern R *sda_m70d8;
double cos(double);
double sin(double);
int strcmp(const char *, const char *);
void *EntityManager_get_entity_mapped(void *, int);
int RigidBodies_Create(void *, int, char *, int, SB *, void *, M44 *);
void PoseCache_array_alloc(u8 **, u32, const char *);
}
static inline void tr(S *o, M44 *m) {
    f32 *a = m->m[0], *d = m->m[3], *b = m->m[1], *c = m->m[2];
    int i;
    for (i = 0; i < 4; i++) {
        a[i] += o->x * d[i];
        b[i] += o->y * d[i];
        c[i] += o->z * d[i];
    }
}
extern "C" void Ent_ANIM_COMPOUND_ResolveLinks(S *o) {
    M44 m;
    f32 a, s, c;
    o->placed = o->setup_placed;
    o->part_mode = o->setup_part_mode;
    a = o->yaw;
    s = (f32)cos(a);
    c = (f32)sin(a);
    m.m[0][0] = s;
    m.m[0][2] = c;
    m.m[2][2] = s;
    m.m[2][0] = -c;
    m.m[3][3] = 1.0f;
    m.m[1][1] = 1.0f;
    m.m[3][0] = 0.0f;
    m.m[1][0] = 0.0f;
    m.m[3][2] = 0.0f;
    m.m[1][2] = 0.0f;
    m.m[3][1] = 0.0f;
    m.m[2][1] = 0.0f;
    m.m[0][1] = 0.0f;
    m.m[2][3] = 0.0f;
    m.m[1][3] = 0.0f;
    m.m[0][3] = 0.0f;
    tr(o, &m);
    if (strcmp(o->forward_clip, "") != 0) {
        o->forward_body = RigidBodies_Create(D_8038d280, o->forward_model, o->forward_clip, 4, o, EntityManager_get_entity_mapped(D_8035b330, o->forward_id), o->setup_placed ? &m : 0);
        o->has_forward = 1;
    } else {
        o->has_forward = 0;
    }
    if (strcmp(o->back_clip, "") != 0) {
        o->back_body = RigidBodies_Create(D_8038d280, o->back_model, o->back_clip, 4, o, EntityManager_get_entity_mapped(D_8035b330, o->back_id), o->setup_placed ? &m : 0);
        o->has_back = 1;
    } else {
        o->has_back = 0;
    }
    o->first_group = o->setup_first_group;
    o->group_count = o->setup_group_count;
    o->start_part = EntityManager_get_entity_mapped(D_8035b330, o->start_id);
    o->end_part = EntityManager_get_entity_mapped(D_8035b330, o->end_id);
    o->forward_part = EntityManager_get_entity_mapped(D_8035b330, o->forward_id);
    o->back_part = EntityManager_get_entity_mapped(D_8035b330, o->back_id);
    o->back_target = o->setup_back_target;
    if (o->group_count) {
        u8 *ix;
        u32 j;
        PoseCache_array_alloc(&o->start_on, o->group_count, "anim compound collision indexes");
        PoseCache_array_alloc(&o->now_on, o->group_count, "anim compound collision state");
        for (j = 0; j < o->group_count; j++) {
            ix = o->start_on;
            u8 *st = o->now_on;
            u8 v = sda_m70d8[o->first_group + j].x0->x0->xc & 1;
            st[j] = v;
            ix[j] = v;
        }
    }
}

/* the texts at the end of the pool of this unit; no function of the program reads them */
static const char *unreadText[19] = {
    ".toggle", ".pf_on", ".pf_off", ".pf_ab", ".pf_ba", ".ladder_on", ".ladder_off", ".ladder_up", ".ladder_down",
    ".limit_up", ".limit_down", ".limiter_limit_up", ".limiter_limit_down", ".remove", ".unreachable_on",
    ".unreachable_off", ".open", ".close", "GC_HW2_Release_Prefix.h",
};
