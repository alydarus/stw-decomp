/* PointLight_release @ 800657d4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class PointLight as in its destructor 80065780, which calls this while the flag at +0x24 is set. 8020c060 marks entry id of the light
 * table 0x803d8a28 as free (state 3, the value 8020bb0c looks for); sda13_m7580 is also counted up and down in 80065af8 / 80065aa4. */
#include "match/ctx.h"

struct Vec4 { f32 x, y, z, w; };
struct PointLight {
    Vec4 position;
    f32 range_sq;
    Vec4 colour;
    u8 active;
    char p25[3];
    int id;    /* number of the light in the light table, from 8020bb0c */
};

extern "C" {
extern s32 sda13_m7580;    /* how many lights are active */
void fn_8020c060(int id);    /* gives the light back */
void PointLight_release(PointLight *light);
}

void PointLight_release(PointLight *light) {
    sda13_m7580--;
    fn_8020c060(light->id);
}
