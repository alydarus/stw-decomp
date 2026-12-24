/* PointLights_turn_off @ 80065aa4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PointLights_turn_off */
/* Name (gama20000, PR 184): 80231808 reaches this through 800658ac when the light is disabled; it clears +0x24 and returns the id at +0x28 to 8020c060. */
//CPP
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
struct Lighting { PointLight *lights; };
extern int sda_m7580;    /* how many lights are active */
extern "C" void HwLights_Free(int id);    /* gives the light back */
extern "C" void PointLights_turn_off(Lighting *l, u16 index) {
    PointLight *light = &l->lights[index];
    if (light->active) {
        light->active = 0;
        sda_m7580--;
        HwLights_Free(light->id);
    }
}
