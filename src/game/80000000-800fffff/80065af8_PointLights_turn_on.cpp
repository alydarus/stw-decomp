/* PointLights_turn_on @ 80065af8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80065af8; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: sets the active flag of light number index and takes a light for it; the opposite of 80065aa4. range_sq and colour: stored by 800658f4
 * as range * range and the colour argument. Unit: 80065c60 / 80065c80 pass the texts "static point lights" and "flaming lights"; the unit's file name at 0x80316ce0 is "lighting.cpp". */
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct Vec4 { f32 x, y, z, w; };
struct PointLight {
    Vec4 pos;
    f32 range_sq;
    Vec4 colour;
    u8 active;
    char p25[3];
    int id;    /* number of the light in the light table, from 8020bb0c */
};
struct PointLights { PointLight *lights; };
extern int sda_m7580;    /* how many lights are active */
extern "C" {
int fn_8020bb0c(void);    /* takes a free light */
void fn_8020bba0(int id, int);
void fn_8020bc78(int id, const Vec4 *pos);
void fn_8020c104(int id, const Vec4 *, f32);
}
extern "C" void PointLights_turn_on(PointLights *l, u16 index) {
    PointLight *light = &l->lights[index];
    if (!light->active) {
        light->active = 1;
        light->id = fn_8020bb0c();
        fn_8020bba0(light->id, 1);
        fn_8020bc78(light->id, &light->pos);
        fn_8020c104(light->id, &light->colour, light->range_sq);
        sda_m7580++;
    }
}
