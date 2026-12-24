/* 801a8348 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SampledEffectData_AddSystems; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The member names of the particle system are the keywords of the particle files, read into the same offsets by 0x8009d200 (EMITTER) and
   0x8009d79c (PARTICLE, which starts at +0x78). 0x80066cd0 loads the systems with 0x8009cc08 and passes the list on through 0x80192a3c.
   texture_slot: 0x80220e98 loads a GX texture with this number, after 0x800a94d8 has put it into the sprite page (+0x190).
   view_info_third is the first float in the view_info scan at 0x8009d200.
   last_sample, last_box and boxes are kept by 0x801a9f4c. */
//CPP
#include "match/ctx.h"

/* Writes one entry for every kind of strip in the list and returns how many quads they need together: between
   60 * min_lifetime and 60 * max_lifetime for each strip of the kind, spread evenly.
   sda2_m50d4 is 0.5f. It is read under its pool name because the original loads it inside the loop (0x801a844c); a
   literal is moved out of the loop together with the conversions. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
struct Vec4 { float x, y, z, w; };
typedef struct {
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 b3 : 1;
    u8 b4 : 1;
    u8 b5 : 1;
    u8 b6 : 1;
    u8 b7 : 1;
} F8;
typedef struct {
    float min_start_rel_rate;
    float max_start_rel_rate;
    char p8[8];
    Vec4 min_start_spawn_disp;
    Vec4 max_start_spawn_disp;
    char p30[0x54 - 0x30];
    float view_info_third;    /* third number of view_info */
    char p58[8];
    F8 flags;    /* b0 using_worldwind, b1 start_mid_flow */
    char p61[0x74 - 0x61];
    int emissions;    /* 0 sequencial, 1 random, 2 synchronised */
    char p78[4];
    s16 samples;
    char p7e[0xa0 - 0x7e];
    float min_lifetime;
    float max_lifetime;
} K;
typedef struct {
    float min_start_rel_rate;
    float max_start_rel_rate;
    Vec4 min_start_spawn_disp;
    Vec4 max_start_spawn_disp;
    int emissions;
    float view_info_third;
    u8 start_mid_flow;
    char p31;
    u16 texture_slot;
    int last_sample;
    int last_box;
    int boxes;
    char p40[4];
} E;
typedef struct {
    char p[2];
    u16 x2;
    char p4[2];
    u16 x6;
    char p8[2];
    u16 xa;
    E *xc;
} O;
extern "C" const float sda2_m50d4;
static inline int Round(float f) {
    if (f >= 0.0f) return (int)(sda2_m50d4 + f);
    return (int)(f - sda2_m50d4);
}
/* adds up how many quads the n strips of one kind need: from low to high steps, evenly spread, at least one each */
static inline void CountQuads(O *o, const K *k, u16 *total, u8 flag, u16 n) {
    float low = 60.0f * k->min_lifetime;
    float high = 60.0f * k->max_lifetime;
    for (u16 j = 0; j < n; j++) {
        u16 from = Round(low);
        u16 to = Round(high);
        u16 count = from + j * (to - from) / n;
        if (count == 0) count = 1;
        *total += count;
        if (!flag) o->x6++;
    }
}
/* the entry of one kind of strip */
static inline void AddKind(O *o, const K *k, u16 *total, u8 flag) {
    E *e = &o->xc[o->xa];
    e->emissions = k->emissions;
    e->min_start_rel_rate = k->min_start_rel_rate;
    e->max_start_rel_rate = k->max_start_rel_rate;
    e->min_start_spawn_disp.x = k->min_start_spawn_disp.x;
    e->min_start_spawn_disp.y = k->min_start_spawn_disp.y;
    e->min_start_spawn_disp.z = k->min_start_spawn_disp.z;
    e->min_start_spawn_disp.w = k->min_start_spawn_disp.w;
    e->max_start_spawn_disp.x = k->max_start_spawn_disp.x;
    e->max_start_spawn_disp.y = k->max_start_spawn_disp.y;
    e->max_start_spawn_disp.z = k->max_start_spawn_disp.z;
    e->max_start_spawn_disp.w = k->max_start_spawn_disp.w;
    e->view_info_third = k->view_info_third;
    e->start_mid_flow = k->flags.b1 != 0;
    e->last_box = 0;
    e->boxes = 0;
    e->texture_slot = 0;
    e->last_sample = 0;
    o->xa++;
    u16 n = k->samples;
    if (n != 0) CountQuads(o, k, total, flag, n);
}
extern "C" u16 AddSystems__17SampledEffectDataFPP3EntUc(O *o, K **list, u8 flag) {
    u16 other = 0;
    u16 *total = flag ? &other : &o->x2;
    K *k;
    for (int i = 0; (k = list[i]) != 0; i++) {
        AddKind(o, k, total, flag);
    }
    return *total;
}

