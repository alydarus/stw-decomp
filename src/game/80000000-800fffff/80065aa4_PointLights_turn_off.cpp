/* PointLights_turn_off @ 80065aa4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80065aa4; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: clears the active flag of light number index and gives its light back; the opposite of 80065af8. Unit: 80065c60 / 80065c80 pass the texts "static point lights" and "flaming lights"; the unit's file name at 0x80316ce0 is "lighting.cpp". */
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct Vec4 { f32 x, y, z, w; };
struct PointLight {
    Vec4 pos;
    f32 x10;
    Vec4 x14;
    u8 active;
    char p25[3];
    int id;    /* number of the light in the light table, from 8020bb0c */
};
struct PointLights { PointLight *lights; };
extern int sda_m7580;    /* how many lights are active */
extern "C" void fn_8020c060(int id);    /* gives the light back */
extern "C" void PointLights_turn_off(PointLights *l, u16 index) {
    PointLight *light = &l->lights[index];
    if (light->active) {
        light->active = 0;
        sda_m7580--;
        fn_8020c060(light->id);
    }
}
