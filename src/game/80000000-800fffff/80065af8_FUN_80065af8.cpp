/* 80065af8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80065af8 */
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
extern "C" {
int fn_8020bb0c(void);    /* takes a free light */
void FUN_8020bba0(int id, int);
void fn_8020bc78(int id, const Vec4 *pos);
void fn_8020c104(int id, const Vec4 *, f32);
}
extern "C" void fn_80065af8(Lighting *l, u16 index) {
    PointLight *light = &l->lights[index];
    if (!light->active) {
        light->active = 1;
        light->id = fn_8020bb0c();
        FUN_8020bba0(light->id, 1);
        fn_8020bc78(light->id, &light->pos);
        fn_8020c104(light->id, &light->x14, light->x10);
        sda_m7580++;
    }
}
